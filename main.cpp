// 1 //
#include <iostream>
#include "DList.h"
using namespace std;

int main() {
    DList<int> list;

    list.push_back(10);
    list.push_back(20);
    list.push_back(30);
    cout << "Початковий список: ";
    list.show();

    list.push_front(5);
    cout << "Після push_front(5): ";
    list.show();

    list.insertBefore(20, 15);
    cout << "Після insertBefore(20, 15): ";
    list.show();

    list.insertAfter(20, 25);
    cout << "Після insertAfter(20, 25): ";
    list.show();

    list.erase(15);
    cout << "Після erase(15): ";
    list.show();

    return 0;
}
