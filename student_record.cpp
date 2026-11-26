
#include <iostream>
#include <fstream>
#include <iomanip>
#include <cstring>
using namespace std;

struct Student {
    int id;
    char name[50];
    char course[30];
    float marks;
};

// Check whether student ID already exists
bool idExists(int id) {
    Student s;
    ifstream file("students.dat", ios::binary);

    while (file.read((char*)&s, sizeof(s))) {
        if (s.id == id)
            return true;
    }

    return false;
}

// Add a new student
void addStudent() {
    Student s;

    cout << "\nEnter Student ID: ";
    cin >> s.id;
    cin.ignore();

    if (idExists(s.id)) {
        cout << "Student ID already exists!\n";
        return;
    }

    cout << "Enter Name: ";
    cin.getline(s.name, 50);

    cout << "Enter Course: ";
    cin.getline(s.course, 30);

    cout << "Enter Marks: ";
    cin >> s.marks;

    ofstream file("students.dat", ios::binary | ios::app);
    file.write((char*)&s, sizeof(s));
    file.close();

    cout << "\nStudent added successfully!\n";
}

// Display all student records
void displayStudents() {
    Student s;
    ifstream file("students.dat", ios::binary);

    cout << "\n----------- STUDENT RECORDS -----------\n";
    cout << left << setw(10) << "ID"
         << setw(25) << "Name"
         << setw(20) << "Course"
         << "Marks\n";
    cout << "--------------------------------------\n";

    bool found = false;

    while (file.read((char*)&s, sizeof(s))) {
        found = true;
        cout << left << setw(10) << s.id
             << setw(25) << s.name
             << setw(20) << s.course
             << s.marks << endl;
    }

    if (!found)
        cout << "No student records found.\n";

    file.close();
}

// Search student by ID
void searchStudent() {
    int id;
    Student s;
    bool found = false;

    cout << "\nEnter Student ID to search: ";
    cin >> id;

    ifstream file("students.dat", ios::binary);

    while (file.read((char*)&s, sizeof(s))) {
        if (s.id == id) {
            cout << "\nStudent Found!\n";
            cout << "ID     : " << s.id << endl;
            cout << "Name   : " << s.name << endl;
            cout << "Course : " << s.course << endl;
            cout << "Marks  : " << s.marks << endl;
            found = true;
            break;
        }
    }

    if (!found)
        cout << "Student not found.\n";

    file.close();
}

// Update student details
void updateStudent() {
    int id;
    Student s;
    bool found = false;

    cout << "\nEnter Student ID to update: ";
    cin >> id;

    fstream file("students.dat", ios::binary | ios::in | ios::out);

    while (file.read((char*)&s, sizeof(s))) {
        if (s.id == id) {
            cin.ignore();

            cout << "Enter New Name: ";
            cin.getline(s.name, 50);

            cout << "Enter New Course: ";
            cin.getline(s.course, 30);

            cout << "Enter New Marks: ";
            cin >> s.marks;

            file.seekp(-static_cast<streamoff>(sizeof(s)),
                       ios::cur);
            file.write((char*)&s, sizeof(s));

            found = true;
            cout << "Record updated successfully!\n";
            break;
        }
    }

    if (!found)
        cout << "Student not found.\n";

    file.close();
}

// Delete a student record
void deleteStudent() {
    int id;
    Student s;
    bool found = false;

    cout << "\nEnter Student ID to delete: ";
    cin >> id;

    ifstream file("students.dat", ios::binary);
    ofstream temp("temp.dat", ios::binary);

    while (file.read((char*)&s, sizeof(s))) {
        if (s.id == id) {
            found = true;
        }
        else {
            temp.write((char*)&s, sizeof(s));
        }
    }

    file.close();
    temp.close();

    if (found) {
        remove("students.dat");
        rename("temp.dat", "students.dat");
        cout << "Record deleted successfully!\n";
    }
    else {
        remove("temp.dat");
        cout << "Student not found.\n";
    }
}

// Main menu
int main() {
    int choice;

    do {
        cout << "\n====================================\n";
        cout << " STUDENT RECORD MANAGEMENT SYSTEM\n";
        cout << "====================================\n";
        cout << "1. Add Student\n";
        cout << "2. View All Students\n";
        cout << "3. Search Student\n";
        cout << "4. Update Student\n";
        cout << "5. Delete Student\n";
        cout << "6. Exit\n";
        cout << "====================================\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                addStudent();
                break;

            case 2:
                displayStudents();
                break;

            case 3:
                searchStudent();
                break;

            case 4:
                updateStudent();
                break;

            case 5:
                deleteStudent();
                break;

            case 6:
                cout << "Exiting program. Goodbye!\n";
                break;

            default:
                cout << "Invalid choice! Try again.\n";
        }

    } while (choice != 6);

    return 0;
}
