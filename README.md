# Student Management System

A simple C++ console application for managing student grades and viewing results.

## Overview

This project contains a basic student management system with two main roles:

- **Teacher**: Login with default credentials and add student marks.
- **Student**: View the saved student result by roll number.

The project stores the student record in a text file named `student.txt`.

## Features

- Teacher authentication using hardcoded credentials
- Add a student record with roll number, name, and three subject marks
- Calculate average marks automatically
- Save student data to a text file
- Student view mode to look up results by roll number

## Default Credentials

- Username: `admin`
- Password: `admin`

## Build and Run

Use a C++ compiler such as `g++`.

```bash
g++ main.cpp -o student_management_system
./student_management_system
```

On Windows with PowerShell:

```powershell
g++ main.cpp -o student_management_system.exe
.\\student_management_system.exe
```

## Notes

- The application reads and writes only one student record at a time in `student.txt`.
- Existing student data in `student.txt` will be overwritten when saving a new record.

## Project Files

- `main.cpp` - main program source file
- `student.txt` - student data file used by the application

## Improvements

Potential improvements include:

- Support multiple student records
- Use a structured data format such as CSV or JSON
- Add better input validation and error handling
- Implement actual user account management
