#include <iostream>
#include <iomanip> 
#include <windows.h> 

using namespace std;

void Create(int* m, int size, int i)
{
    cout << "m[" << i << "] = ";
    cin >> m[i];

    if (i < size - 1)
        Create(m, size, i + 1);
    else
        cout << endl;
}

void printCreate(int* m, int size, int i)
{
    cout << setw(5) << m[i];

    if (i < size - 1)
        printCreate(m, size, i + 1);
    else
        cout << endl;
}

void SumEven(int* m, int size, int i, int& sum_acc)
{
    if (m[i] % 2 == 0) {
        sum_acc += m[i];
    }

    if (i < size - 1) {
        SumEven(m, size, i + 1, sum_acc);
    }
}


int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    int size;
    cout << "Введіть кількість елементів масиву:" << endl;
    cin >> size;

    if (size <= 0) {
        cout << "Помилка: Розмір масиву має бути більше нуля." << endl;
        return 1;
    }

    int* m = new int[size];

    cout << "Введіть елементи масиву:" << endl;
    Create(m, size, 0);

    cout << endl << "Масив: " << endl;
    printCreate(m, size, 0);

    int sum_of_even = 0;
    if (size > 0) {
        SumEven(m, size, 0, sum_of_even);
    }


    cout << "\nСума парних елементів масиву: " << sum_of_even << endl;

    delete[] m;
    return 0;
}