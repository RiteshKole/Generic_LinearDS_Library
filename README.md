# 🚀 Generic Data Structure Library in C++

A collection of six fundamental data structures implemented using **C++ Templates**.

This project demonstrates the implementation of reusable and type-independent data structures using Object-Oriented Programming, Structures, Pointers and Dynamic Memory Allocation.

The main objective is to implement data structures once and use them with different data types without rewriting the code.

---

## 📚 Data Structures Implemented

This library contains the following six data structures:

| No. | Data Structure | Class Name |
|:---:|---|---|
| 1 | Singly Linear Linked List | `SinglyLL` |
| 2 | Singly Circular Linked List | `SinglyCL` |
| 3 | Doubly Linear Linked List | `DoublyLL` |
| 4 | Doubly Circular Linked List | `DoublyCL` |
| 5 | Stack | `Stack` |
| 6 | Queue | `Queue` |

---

## ✨ Features

- **Generic Implementation:** Uses C++ templates to support multiple data types.
- **Object-Oriented Programming:** Each data structure is implemented using a separate class.
- **Dynamic Memory Allocation:** Nodes are created dynamically using the `new` operator.
- **Reusable Code:** The same implementation can be used with different data types.
- **Multiple Operations:** Supports insertion, deletion, displaying and counting elements.
- **Pointer Manipulation:** Demonstrates the practical implementation of linked data structures.

---

## ⚙️ Operations Supported

### 1. Singly Linear Linked List (`SinglyLL`)

- `InsertFirst()` – Insert an element at the beginning.
- `InsertLast()` – Insert an element at the end.
- `InsertAtPos()` – Insert an element at a specific position.
- `DeleteFirst()` – Delete the first element.
- `DeleteLast()` – Delete the last element.
- `DeleteAtPos()` – Delete an element from a specific position.
- `Display()` – Display all elements.
- `Count()` – Return the number of elements.

### 2. Singly Circular Linked List (`SinglyCL`)

- `InsertFirst()`
- `InsertLast()`
- `InsertAtPos()`
- `DeleteFirst()`
- `DeleteLast()`
- `DeleteAtPos()`
- `Display()`
- `Count()`

### 3. Doubly Linear Linked List (`DoublyLL`)

- `InsertFirst()`
- `InsertLast()`
- `InsertAtPos()`
- `DeleteFirst()`
- `DeleteLast()`
- `DeleteAtPos()`
- `Display()`
- `Count()`

### 4. Doubly Circular Linked List (`DoublyCL`)

- `InsertFirst()`
- `InsertLast()`
- `InsertAtPos()`
- `DeleteFirst()`
- `DeleteLast()`
- `DeleteAtPos()`
- `Display()`
- `Count()`

### 5. Stack (`Stack`)

Implements the **LIFO (Last In, First Out)** principle.

- `push()` – Insert an element into the stack.
- `pop()` – Remove and return the top element.
- `Display()` – Display stack elements.
- `Count()` – Return the number of elements.

### 6. Queue (`Queue`)

Implements the **FIFO (First In, First Out)** principle.

- `enqueue()` – Insert an element into the queue.
- `dequeue()` – Remove and return the front element.
- `Display()` – Display queue elements.
- `Count()` – Return the number of elements.

---

## 💡 Generic Implementation

C++ templates allow these data structures to work with different data types.

For example:

```cpp
SinglyLL<int> obj1;
SinglyLL<float> obj2;
SinglyLL<double> obj3;
SinglyLL<char> obj4;
```

The same class implementation can be reused without creating separate classes for different data types.

---

## 🛠️ Technologies and Concepts Used

| Technology / Concept | Purpose |
|---|---|
| C++ | Programming Language |
| Templates | Generic Programming |
| Classes | Object-Oriented Programming |
| Structures | Node Implementation |
| Pointers | Linking Nodes |
| Dynamic Memory Allocation | Creating Nodes at Runtime |
| Functions | Implementing Data Structure Operations |

---

## ▶️ How to Compile and Run

### Prerequisites

- C++ Compiler (GCC / G++)
- VS Code or any C++ IDE

### Compilation

Open the terminal in the project directory and execute:

```bash
g++ GenericDataStructure.cpp -o GenericDataStructure
```

### Run on Windows

```bash
GenericDataStructure.exe
```

### Run on Linux / macOS

```bash
./GenericDataStructure
```

---

## 📂 Project Structure

```text
GenericDataStructure/
│
├── GenericDataStructure.cpp
│
└── README.md
```

---

## 🎯 Learning Objectives

Through this project, I explored and practised:

- Understanding and implementing different types of linked lists.
- Understanding Stack and Queue operations.
- Implementing generic data structures using templates.
- Working with single and double pointers.
- Understanding dynamic memory allocation.
- Applying Object-Oriented Programming concepts.
- Writing reusable and modular C++ code.

---

## 🚀 Future Improvements

- Add destructors for proper memory management.
- Implement additional data structures such as Trees, Binary Search Trees and Graphs.
- Add a separate driver program to demonstrate all operations.
- Improve error handling and user interaction.
- Add searching and sorting operations.

---

## 👨‍💻 Author

**Ritesh Kole**

C++ | Data Structures | Generic Programming

---

⭐ If you find this project useful, feel free to explore, learn and improve it!