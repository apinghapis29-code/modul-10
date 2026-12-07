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
