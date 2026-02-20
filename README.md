# Employee Management System (Linked List)

A lightweight, efficient C++ implementation of an **Employee Management System** utilizing a custom-built **Singly Linked List**. This project demonstrates core Data Structures and Algorithms (DSA) concepts, specifically dynamic memory management and pointer manipulation.



## 🚀 Features

* **Dynamic Data Handling:** Uses a linked list to allow for dynamic insertion and deletion of employees without resizing arrays.
* **Employee Records:** Stores comprehensive details including Employee ID, CNIC, Joining Date, Salary, and Bonus.
* **Core Functionalities:**
    * **Add:** Insert new employees at the end of the list.
    * **Search:** Find specific employee records by their unique ID.
    * **Update:** Modify existing salary information.
    * **Delete:** Remove an employee and correctly re-link the remaining nodes.
    * **Analytics:** Instantly identify the employee with the highest salary.
* **Memory Safe:** Includes a robust destructor to prevent memory leaks by clearing the heap upon program termination.

---

## 🛠️ Technical Overview

The system is built using a `Node` based architecture. Each node contains the employee's attributes and a pointer to the next record.

### Key Logic
* **Search Complexity:** $O(n)$
* **Insertion Complexity:** $O(n)$ (Appending to tail)
* **Deletion Complexity:** $O(n)$

---

## 💻 Getting Started

### Prerequisites
You will need a C++ compiler installed on your system (such as GCC, Clang, or MSVC).

### Installation & Execution
1. **Clone the repository:**
   ```bash
   git clone [https://github.com/yourusername/employee-linked-list.git](https://github.com/yourusername/employee-linked-list.git)
