# 🛡 clsInputValidate - C++ Input Validation Utility Library

> 🔹 A practical C++ class for validating user input in console applications.

---

## 📝 Project Description

**clsInputValidate** is a reusable C++ utility class designed to simplify and standardize user input validation in console-based applications.

The class provides a collection of static validation methods that ensure input correctness before processing. It helps prevent invalid data entry and improves program stability.

This project demonstrates clean validation logic, reusable utility design, and defensive programming principles in C++.

It is ideal for students building console applications such as management systems, banking systems, or administrative tools.

---

## ✨ Features

### 🔢 Numeric Validation
- Validate integer input
- Validate floating-point input
- Ensure numeric input within a specific range
- Re-prompt user until valid input is entered

### 🔠 String Validation
- Validate non-empty strings
- Restrict input to specific formats when needed

### 📅 Date Validation
- Validate correct date format
- Validate logical date correctness
- Integration with `clsDate` class

### 🔁 Reusable Static Design
- All methods are static
- No object instantiation required
- Easy to call from anywhere in the project

---

## 🎯 Why This Class Is Useful

- Prevents invalid input crashes
- Reduces repetitive validation code
- Improves user experience
- Centralizes validation logic
- Makes console applications more professional

---

## 🛠 Technologies Used

- 💻 C++
- 📦 Standard Library
- 🧠 Static utility class design
- 🔄 Defensive programming techniques

---

## 🚀 Compilation Instructions

### 🖥 Using Visual Studio (Recommended)

1. Create a new Console Application project.
2. Add:
   - `clsInputValidate.h`
   - `main.cpp`
3. Build and Run.

---

### 🐧 Using g++

Compile using:

g++ main.cpp -o InputApp  
./InputApp  

If using Windows (MinGW):

g++ main.cpp -o InputApp.exe  
InputApp.exe  

---
