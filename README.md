# 🎵 Music Playlist Manager in C

## 📌 Project Overview

This project is a **Music Playlist Manager** implemented in **C programming** using a **Doubly Linked List** data structure. It simulates the working of a real music player, allowing users to manage and navigate songs efficiently.

---

## 🚀 Features

* ➕ Add new songs to playlist
* ❌ Delete songs by position
* 📄 Display all songs with numbering
* ▶️ Play current song
* ⏭️ Move to next song
* ⏮️ Move to previous song
* 📋 Menu-driven interface

---

## 🧠 Data Structure Used

This project uses a **Doubly Linked List**, where:

* Each node stores a song name
* Each node contains:

  * `next` → pointer to next song
  * `prev` → pointer to previous song
* A `current` pointer is used to track the currently playing song

---

## ⚙️ Core Functionalities

### 🔹 1. Insertion (Add Song)

* Adds a song at the end of the playlist
* Uses dynamic memory allocation (`malloc`)
* Time Complexity: **O(n)**

---

### 🔹 2. Deletion (Delete Song)

* Deletes a song based on user input position
* Updates both next and prev pointers
* Handles edge cases like deleting head or last node
* Time Complexity: **O(n)**

---

### 🔹 3. Display Playlist

* Traverses the list and prints all songs with numbering
* Time Complexity: **O(n)**

---

### 🔹 4. Play Current Song

* Displays the currently selected song
* Uses a `current` pointer

---

### 🔹 5. Next Song

* Moves `current` pointer to next node
* Simulates forward navigation

---

### 🔹 6. Previous Song

* Moves `current` pointer to previous node
* Simulates backward navigation

---

## 💡 Key Concepts Used

* Doubly Linked List
* Dynamic Memory Allocation (`malloc`, `free`)
* Pointer Manipulation
* Traversal of Linked List
* Menu-driven programming
* String handling (`fgets`, `strcpy`, `strcspn`)

---

## 🛠️ Technologies Used

* Language: **C Programming**
* Concepts: **Data Structures & Algorithms (DSA)**

---

## 📷 Sample Output

```text
1. Add Song
2. Display Playlist
3. Delete Song
4. Play Current
5. Next Song
6. Previous Song
7. Exit
```

---

## 📌 Applications

* Music player systems
* Media playlist management
* Navigation-based systems
* Queue-based applications

---

## 📎 Conclusion

This project demonstrates how **Doubly Linked Lists** can be used to build real-world applications like a music player, supporting efficient navigation and dynamic data handling.

---
