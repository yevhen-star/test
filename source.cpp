#include <iostream>
#include <fstream>
#include "solution.h"
using namespace std;



int main() {
    int choice;
    do {
        cout << endl;
        cout << "Library Menu:" << endl;
        cout << "1. Add book" << endl;
        cout << "2. Delete book" << endl;
        cout << "3. Search book" << endl;
        cout << "4. Show all books" << endl;
        cout << "5. Sort books" << endl;
        cout << "6. Save to file" << endl;
        cout << "7. Load from file" << endl;
        cout << "0. Exit" << endl;
        cout << "Choice: ";
        cin >> choice;

        switch (choice) {
        case 1:
            addBook();
            break;
        case 2:
            deleteBook();
            break;
        case 3:
            searchBook();
            break;
        case 4:
            showBooks();
            break;
        case 5:
            sortBooks();
            break;
        case 6:
            saveToFile();
            break;
        case 7:
            loadFromFile();
            break;
        case 0:
            cout << "Exit." << endl;
            break;
        default:
            cout << "Invalid choice." << endl;
        }
    } while (choice != 0);

    return 0;
}