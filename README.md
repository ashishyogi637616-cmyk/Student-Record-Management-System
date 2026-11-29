# 🎓 Student Record Management System | C++

A simple, menu-driven **Student Record Management System** developed using C++. This project uses **structures and binary file handling** to store, display, search, update, and delete student records permanently.

## 📌 About the Project

The Student Record Management System is a console-based application designed to manage basic student information efficiently. It allows users to perform different operations on student records through an interactive menu.

Student data is stored in a binary file (`students.dat`), so records remain saved even after the program is closed.

## ✨ Features

- **Add Student:** Add a new student with ID, name, course, and marks.
- **Unique ID Validation:** Prevents adding a student with an existing ID.
- **View All Students:** Display all stored student records in a formatted table.
- **Search Student:** Search for a particular student using their ID.
- **Update Student:** Modify the name, course, and marks of an existing student.
- **Delete Student:** Delete a student record using their ID.
- **Permanent Storage:** Store records using binary file handling.
- **Interactive Menu:** Easy-to-use menu-driven console interface.

## 🛠️ Technologies Used

| Technology | Purpose |
|---|---|
| C++ | Programming language |
| Structures (`struct`) | Organizing student data |
| Binary File Handling | Permanent data storage |
| `ifstream` | Reading records |
| `ofstream` | Writing records |
| `fstream` | Reading and updating records |
| Functions | Modular program design |
| Standard Library | Input, output and formatting |

## 📂 Project Structure

```text
Student-Record-Management-System/
│
├── main.cpp
├── students.dat       # Generated when records are saved
├── temp.dat          # Temporary file used during deletion
└── README.md
```

## 🚀 Getting Started

### 1. Clone the Repository

```bash
git clone https://github.com/your-username/Student-Record-Management-System.git
```

### 2. Navigate to the Project Folder

```bash
cd Student-Record-Management-System
```

### 3. Compile the Program

Using GCC/G++:

```bash
g++ main.cpp -o student_management
```

### 4. Run the Program

**Windows:**

```bash
student_management.exe
```

**Linux/macOS:**

```bash
./student_management
```

## 🖥️ Program Menu

```text
====================================
 STUDENT RECORD MANAGEMENT SYSTEM
====================================
1. Add Student
2. View All Students
3. Search Student
4. Update Student
5. Delete Student
6. Exit
====================================
Enter your choice:
```

## 📸 Sample Output

### Adding a Student

```text
Enter Student ID: 101
Enter Name: Rahul Sharma
Enter Course: B.Tech CSE
Enter Marks: 85

Student added successfully!
```

### Viewing Student Records

```text
----------- STUDENT RECORDS -----------
ID        Name                     Course              Marks
--------------------------------------
101       Rahul Sharma             B.Tech CSE          85
```

### Searching for a Student

```text
Enter Student ID to search: 101

Student Found!
ID     : 101
Name   : Rahul Sharma
Course : B.Tech CSE
Marks  : 85
```

## 📁 File Handling

This project uses binary file handling for storing student records.

- **`students.dat`** – Stores student records in binary format.
- **`temp.dat`** – Temporarily stores records during the deletion process.

### File Operations Used

| Operation | Function / Method |
|---|---|
| Read records | `read()` |
| Write records | `write()` |
| Move file pointer | `seekp()` |
| Open binary file | `ios::binary` |
| Append records | `ios::app` |

## 🔄 Functional Workflow

1. The program displays a menu.
2. The user selects an operation.
3. The selected function executes.
4. Student records are read from or written to the binary file.
5. The program returns to the main menu.
6. The program terminates when the user selects Exit.

## 🎯 Learning Outcomes

Through this project, I practiced and implemented:

- Structures in C++.
- Functions and modular programming.
- Binary file handling.
- File reading and writing.
- Searching and updating records.
- Deleting records using temporary files.
- Basic input/output formatting.
- Menu-driven programming.

---

<sub>Developed as a C++ programming project to demonstrate file handling, structured data management and CRUD operations.</sub>
