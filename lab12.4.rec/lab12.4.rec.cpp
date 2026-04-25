#include <iostream>
#include <Windows.h>
using namespace std;

typedef int Info;
struct Elem {
    Elem* link;
    Info info;
};

void pushBack(Elem*& first, Elem*& last, int value) {
    Elem* tmp = new Elem;
    tmp->info = value;
    tmp->link = NULL;

    if (last != NULL)
        last->link = tmp;

    last = tmp;

    if (first == NULL)
        first = tmp;
}

void printListRecursive(Elem* curr) {
    if (curr == NULL) {
        cout << endl;
        return;
    }
    cout << curr->info << " ";
    printListRecursive(curr->link);
}

void deleteAllX(Elem*& L, int x) {
    if (L == NULL) return;

    if (L->info == x) {
        Elem* tmp = L;
        L = L->link;
        delete tmp;
        deleteAllX(L, x);
    }
    else {
        deleteAllX(L->link, x);
    }
}

int main() {
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);
    Elem* first = NULL;
    Elem* last = NULL;
    int n, value, target;

    cout << "Введіть кількість елементів: ";
    cin >> n;

    cout << "Введіть " << n << " елементів списку: ";
    for (int i = 0; i < n; i++) {
        cin >> value;
        pushBack(first, last, value);
    }

    cout << "Початковий список: ";
    printListRecursive(first);

    cout << "Введіть значення, яке потрібно вилучити: ";
    cin >> target;

    deleteAllX(first, target);

    cout << "Список після вилучення: ";
    printListRecursive(first);

    return 0;
}