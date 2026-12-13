# 💊 Pharmacy Management System

<p align="center">
  <strong>A Console-Based Pharmacy Management System Built Using C++</strong>
</p>

<p align="center">
  A simple and efficient application designed to manage medicine inventory, stock records, sales, and customer billing through an interactive command-line interface.
</p>

<p align="center">
  ![C++](https://img.shields.io/badge/Language-C++-blue?style=for-the-badge&logo=cplusplus)
  ![Platform](https://img.shields.io/badge/Platform-Windows-lightgrey?style=for-the-badge&logo=windows)
  ![Compiler](https://img.shields.io/badge/Compiler-GCC-orange?style=for-the-badge&logo=gnu)
  ![Project](https://img.shields.io/badge/Type-Mini%20Project-success?style=for-the-badge)
</p>

---

## 📌 About The Project

The **Pharmacy Management System** is a C++-based mini project developed to simplify basic pharmacy operations.

It provides an interactive menu through which users can add, view, search, update, and delete medicine records. It also supports billing, automatic stock deduction after sales, and sales reports.

The project uses **C++ File Handling** to store medicine and sales information permanently, allowing records to remain available even after the application is closed.

## ✨ Features

| Feature | Description |
|---|---|
| 💊 Add Medicine | Add new medicines with ID, name, category, price, quantity, and expiry date. |
| 📋 View Medicines | Display available medicine records. |
| 🔍 Search Medicine | Search for a medicine using its unique ID. |
| 📦 Update Stock | Update the available medicine quantity. |
| 🗑️ Delete Medicine | Remove medicine records from inventory. |
| 🧾 Generate Bill | Generate a bill based on medicine price and quantity. |
| 📉 Stock Management | Automatically reduce stock after successful sales. |
| 📊 Sales Report | Display recorded sales and total sales amount. |
| 💾 File Handling | Store medicine and sales records in text files. |

## 🛠️ Technologies Used

- **Programming Language:** C++
- **Compiler:** GCC (G++)
- **Concepts Used:**
  - Object-Oriented Programming basics
  - Structures
  - Functions
  - Conditional Statements
  - Loops
  - File Handling
  - Input/Output Operations
- **IDE:** Visual Studio Code
- **Storage:** Text Files

## 📂 Project Structure

```text
Pharmacy-Management-System/
│
├── main.cpp
│
├── medicines.txt
│
├── sales.txt
│
└── README.md
```

**File Description:**

- `main.cpp` – Main source code of the application.
- `medicines.txt` – Stores medicine inventory records.
- `sales.txt` – Stores sales transaction records.
- `README.md` – Project documentation.

*Note: The text files are created automatically when the application saves records.*

## ⚙️ Installation & Setup

### 1. Clone the Repository

```bash
git clone https://github.com/YOUR-USERNAME/Pharmacy-Management-System.git
```

### 2. Navigate to the Project Directory

```bash
cd Pharmacy-Management-System
```

### 3. Install a C++ Compiler

Install GCC/G++ using MSYS2:

https://www.msys2.org/

Add the following directory to your Windows PATH:

```text
C:\msys64\ucrt64\bin
```

### 4. Verify Compiler Installation

```bash
g++ --version
```

### 5. Compile the Program

```bash
g++ main.cpp -o pharmacy.exe
```

### 6. Run the Application

**Windows PowerShell:**

```powershell
.\pharmacy.exe
```

## 🖥️ Application Menu

```text
====================================
       PHARMACY MANAGEMENT SYSTEM
====================================

1. Add Medicine
2. View Medicines
3. Search Medicine
4. Update Stock
5. Delete Medicine
6. Generate Bill
7. Sales Report
0. Exit

====================================
Enter Your Choice:
```

## 📸 Screenshots

Add your project screenshots here after running the application.

Suggested screenshots:

1. Main Menu
2. Add Medicine
3. View Medicine Inventory
4. Search Medicine
5. Generate Customer Bill
6. Sales Report

Example:

```markdown
![Main Menu](screenshots/main-menu.png)
![Medicine Inventory](screenshots/inventory.png)
![Billing System](screenshots/billing.png)
```

## 🎯 Learning Outcomes

Through this project, I practiced and improved my understanding of:

- C++ programming fundamentals.
- Functions and modular programming.
- Structures and data management.
- File handling for permanent data storage.
- Inventory management logic.
- Basic billing and sales calculations.
- Problem-solving and debugging.

## 🚀 Future Enhancements

The following features can be added in future versions:

- [ ] Admin login and authentication.
- [ ] Customer management.
- [ ] Supplier management.
- [ ] MySQL database integration.
- [ ] Automatic medicine expiry alerts.
- [ ] Low-stock notifications.
- [ ] Multiple medicines in a single bill.
- [ ] GST and invoice generation.
- [ ] Graphical User Interface (GUI).
- [ ] Daily and monthly sales analytics.

## ⚠️ Disclaimer

This project is developed for educational and learning purposes. It is a basic console-based implementation and is not intended for direct use in a real pharmacy without additional validation, security, regulatory compliance, and reliable transaction management.

## 👨‍💻 Author

**Kapil Ugale**

Computer Engineering Student | C++ Developer | Aspiring Software Developer

<p align="left">
  <a href="https://github.com/KapilUgale">
    <img src="https://img.shields.io/badge/GitHub-Profile-black?style=for-the-badge&logo=github" alt="GitHub Profile"/>
  </a>
</p>

---

<p align="center">
  ⭐ If you find this project useful, consider giving it a star!
</p>

<p align="center">
  **Built with ❤️ using C++**
</p>