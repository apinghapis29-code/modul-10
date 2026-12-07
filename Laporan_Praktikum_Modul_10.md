# Laporan Praktikum Struktur Data
## Modul 10 – Tree (Binary Search Tree)

**Nama:** Hafis Saputra  
**NIM:** 109082500087

## 1. Dasar Teori

### A. Rekursif
Rekursif adalah proses ketika suatu fungsi memanggil dirinya sendiri. Fungsi rekursif memerlukan kondisi berhenti (*base case*) dan pemanggilan kembali dengan parameter yang mengarah ke kondisi berhenti.

### B. Tree dan Binary Tree
Tree merupakan struktur data non-linear yang tersusun dari node. Setiap node pada Binary Tree memiliki paling banyak dua anak, yaitu anak kiri dan anak kanan.

### C. Binary Search Tree
Binary Search Tree (BST) adalah Binary Tree terurut. Nilai pada subtree kiri lebih kecil daripada parent, sedangkan nilai pada subtree kanan lebih besar daripada parent.

## 2. Guided

Implementasi program dibagi menjadi tiga file.

### 2.1 Kode `bstree.h`

```cpp
#ifndef BSTREE_H
#define BSTREE_H
#define Nil nullptr
typedef int infotype;
struct Node { infotype info; Node *left; Node *right; };
typedef Node* address;
address alokasi(infotype x);
void insertNode(address &root, infotype x);
address findNode(infotype x, address root);
void printInorder(address root);
void printPreorder(address root);
void printPostorder(address root);
int hitungJumlahNode(address root);
int hitungTotalInfo(address root, int start);
int hitungKedalaman(address root, int start);
#endif
```

File `bstree.h` berisi definisi tipe data, struktur Node, tipe address, dan deklarasi fungsi BST.

### 2.2 Kode `bstree.cpp`

```cpp
#include <iostream>
#include "bstree.h"
using namespace std;

address alokasi(infotype x) {
    address p = new Node;
    p->info = x;
    p->left = Nil;
    p->right = Nil;
    return p;
}

void insertNode(address &root, infotype x) {
    if (root == Nil) root = alokasi(x);
    else if (x < root->info) insertNode(root->left, x);
    else if (x > root->info) insertNode(root->right, x);
}

address findNode(infotype x, address root) {
    if (root == Nil || root->info == x) return root;
    if (x < root->info) return findNode(x, root->left);
    return findNode(x, root->right);
}

void printInorder(address root) {
    if (root != Nil) {
        printInorder(root->left);
        cout << root->info << " ";
        printInorder(root->right);
    }
}
void printPreorder(address root) {
    if (root != Nil) {
        cout << root->info << " ";
        printPreorder(root->left);
        printPreorder(root->right);
    }
}
void printPostorder(address root) {
    if (root != Nil) {
        printPostorder(root->left);
        printPostorder(root->right);
        cout << root->info << " ";
    }
}
int hitungJumlahNode(address root) {
    if (root == Nil) return 0;
    return 1 + hitungJumlahNode(root->left) + hitungJumlahNode(root->right);
}
int hitungTotalInfo(address root, int start) {
    if (root == Nil) return start;
    start += root->info;
    start = hitungTotalInfo(root->left, start);
    return hitungTotalInfo(root->right, start);
}
int hitungKedalaman(address root, int start) {
    if (root == Nil) return start;
    int kiri = hitungKedalaman(root->left, start + 1);
    int kanan = hitungKedalaman(root->right, start + 1);
    return (kiri > kanan) ? kiri : kanan;
}
```

File `bstree.cpp` berisi implementasi fungsi alokasi, penyisipan, pencarian, traversal, dan perhitungan statistik tree.

### 2.3 Kode `main.cpp`

```cpp
#include <iostream>
#include "bstree.h"
using namespace std;

int main() {
    address root = Nil;
    cout << "Hello World" << endl;

    insertNode(root, 1);
    insertNode(root, 2);
    insertNode(root, 6);
    insertNode(root, 4);
    insertNode(root, 5);
    insertNode(root, 3);
    insertNode(root, 6); // Nilai duplikat diabaikan
    insertNode(root, 7);

    cout << "\nIn-order   : ";
    printInorder(root);
    cout << "\nPre-order  : ";
    printPreorder(root);
    cout << "\nPost-order : ";
    printPostorder(root);

    cout << "\n\nJumlah node : " << hitungJumlahNode(root);
    cout << "\nTotal info  : " << hitungTotalInfo(root, 0);
    cout << "\nKedalaman   : " << hitungKedalaman(root, 0) << endl;

    int cari = 5;
    if (findNode(cari, root) != Nil)
        cout << "\nData " << cari << " ditemukan." << endl;
    else
        cout << "\nData " << cari << " tidak ditemukan." << endl;

    return 0;
}
```

File `main.cpp` merupakan program utama untuk memasukkan data dan menguji fungsi BST.

## 3. Unguided

### 3.1 Pengujian Program
Data dimasukkan berurutan: 1, 2, 6, 4, 5, 3, 6, dan 7. Nilai 6 yang dimasukkan kedua kali merupakan duplikat sehingga tidak ditambahkan kembali.

### 3.2 Hasil Output Program

```text
Hello World

In-order   : 1 2 3 4 5 6 7 
Pre-order  : 1 2 6 4 3 5 7 
Post-order : 3 5 4 7 6 2 1 

Jumlah node : 7
Total info  : 28
Kedalaman   : 5

Data 5 ditemukan.

```
# Screen Shoot output
:https://github.com/apinghapis29-code/modul-10/blob/0cc7260aa54a29e1d397893f4a19823d536606c0/Cuplikan%20layar%202026-12-07%20135658.png

### 3.3 Pembahasan
In-order menghasilkan data terurut menaik karena aturan BST. Pre-order menampilkan akar sebelum subtree kiri dan kanan, sedangkan Post-order menampilkan akar setelah kedua subtree. Jumlah node adalah 7 karena nilai 6 yang duplikat diabaikan. Total seluruh nilai adalah 28. Kedalaman pada program ini dihitung sebagai jumlah sisi (*edge*) dari root ke leaf terdalam.

## 4. Kesimpulan
Binary Search Tree menyimpan nilai yang lebih kecil pada subtree kiri dan nilai yang lebih besar pada subtree kanan. Rekursi digunakan dalam penyisipan, pencarian, traversal, serta perhitungan jumlah node, total nilai, dan kedalaman tree.

## 5. Cara Compile dan Menjalankan Program

Buka terminal VS Code pada folder program, kemudian jalankan:

```powershell
g++ main.cpp bstree.cpp -o bstree
.\bstree.exe
```

## Referensi
[1] Modul Praktikum Struktur Data, Modul 10: Tree (Bagian Pertama), Latihan halaman 88–89.
