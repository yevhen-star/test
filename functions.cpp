#include <iostream>
#include <fstream>
#include "solution.h"
using namespace std;

#define MAX_TITLE 100
#define MAX_BOOKS 1000

struct Book {
    char title[MAX_TITLE];
    char author[MAX_TITLE];
    int year;
};

Book library[MAX_BOOKS];
int books = 0;


bool equalStrings(char a[], char b[]) {
    int i = 0;
    while (a[i] != '\0' || b[i] != '\0') {

        if (a[i] != b[i])
            return false;

        i++;
    }
    return true;
}

void addBook() {
    if (books >= MAX_BOOKS) {
        cout << "Library is full!" << endl;
        return;
    }
    cin.ignore();
    cout << "Enter title: ";
    cin.getline(library[books].title, MAX_TITLE);
    cout << "Enter author: ";
    cin.getline(library[books].author, MAX_TITLE);
    cout << "Enter year: ";
    cin >> library[books].year;
    books++;
    cout << "Book added!" << endl;
}


void showBooks() {
    if (books == 0) {
        cout << "Library is empty." << endl;
        return;
    }
    for (int i = 0; i < books; i++) {
        cout << i + 1 << ". "
            << library[i].title << " | "
            << library[i].author << " | "
            << library[i].year << endl;
    }
}


void deleteBook() {
    int index;
    showBooks();
    cout << "Enter book number to delete: ";
    cin >> index;
    if (index < 1 || index > books) {
        cout << "Invalid index!" << endl;
        return;
    }
    for (int i = index - 1; i < books - 1; i++) {
        library[i] = library[i + 1];
    }
    books--;
    cout << "Book deleted." << endl;
}



void searchBook() {
    char title[MAX_TITLE];
    cin.ignore();
    cout << "Enter title: ";
    cin.getline(title, MAX_TITLE);
    for (int i = 0; i < books; i++) {
        if (equalStrings(library[i].title, title)) {
            cout << library[i].title << " | "
                << library[i].author << " | "
                << library[i].year << endl;
        }
    }
}


void sortBooks() {
    for (int i = 0; i < books - 1; i++) {
        for (int j = 0; j < books - i - 1; j++) {

            if (strcmp(library[j].title, library[j + 1].title) > 0) {
                Book temp = library[j];
                library[j] = library[j + 1];
                library[j + 1] = temp;
            }

        }
    }
    cout << "Books sorted." << endl;
}



void saveToFile() {
    ofstream file("library.dat", ios::binary);
    if (!file) {
        cout << "File error!" << endl;
        return;
    }
    file.write((char*)&books, sizeof(books));
    file.write((char*)library, sizeof(Book) * books);
    file.close();
    cout << "Saved to file." << endl;
}


void loadFromFile() {
    ifstream file("library.dat", ios::binary);
    if (!file) {
        cout << "File not found!" << endl;
        return;
    }
    file.read((char*)&books, sizeof(books));
    file.read((char*)library, sizeof(Book) * books);
    file.close();
    cout << "Loaded from file." << endl;
}