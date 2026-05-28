#include <iostream>
using namespace std;

template <typename T>
void printArray(T arr[], int size) {
    cout << "Прямий порядок: ";
    for (int i = 0; i < size; i++) cout << arr[i] << " ";

    cout << endl << "Зворотний порядок: ";
    for (int i = size - 1; i >= 0; i--) cout << arr[i] << " ";
    cout << endl;
}

int main() {
    setlocale(LC_CTYPE, "ukr");
    
    int arrInt[] = { 1, 2, 3, 4, 5 };

    cout << "Масив" << endl;
    printArray(arrInt, 5);

    return 0;
}