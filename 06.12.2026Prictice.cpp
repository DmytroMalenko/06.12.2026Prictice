#include <iostream>
#include "Array.h"

using namespace std;

int main() {
    Array<int> arr(2);

    cout << "Is empty: " << arr.empty() << endl;

    arr.pushFront(20);
    arr.pushFront(10);
    arr.print();

    arr.pushFront(5);
    arr.print();
    cout << "Size: " << arr.getSize() << ", Capacity: " << arr.getCapacity() << endl;

    arr.popFront();
    arr.print();

    arr.popFront();
    arr.popFront();
    arr.print();
    cout << "Is empty: " << arr.empty() << endl;

    arr.popFront();
    cout << "After popFront on empty, size: " << arr.getSize() << endl;

    return 0;
}