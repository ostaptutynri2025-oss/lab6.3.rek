#include <iostream>
#include <iomanip> // Для setw
#include <windows.h> // Для налаштування консолі

using namespace std;

// --- Функції Create та printCreate залишаються без змін (вони вже як у прикладі) ---

// Рекурсивна функція для заповнення масиву
void Create(int* m, int size, int i)
{
    cout << "m[" << i << "] = ";
    cin >> m[i];

    if (i < size - 1)
        Create(m, size, i + 1);
    else
        cout << endl;
}

// Рекурсивна функція для виведення масиву
void printCreate(int* m, int size, int i)
{
    cout << setw(5) << m[i];

    if (i < size - 1)
        printCreate(m, size, i + 1);
    else
        cout << endl;
}

// Рекурсивна функція для обчислення суми парних елементів
// Структура наближена до Inverse: дія -> умова -> рекурсивний виклик
void SumEven(int* m, int size, int i, int& sum_acc)
{
    // Дія: перевіряємо поточний елемент і додаємо до акумулятора, якщо парний
    if (m[i] % 2 == 0) {
        sum_acc += m[i];
    }

    // Умова та рекурсивний виклик: якщо це не останній елемент, викликаємо себе для наступного
    if (i < size - 1) {
        SumEven(m, size, i + 1, sum_acc);
    }
    // Неявний базовий випадок: коли i == size - 1, умова не виконується, рекурсія зупиняється.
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
    // Починаємо друк з індексу 0
    printCreate(m, size, 0);

    // Створюємо змінну для накопичення суми
    int sum_of_even = 0;
    // Викликаємо рекурсивну функцію SumEven, починаючи з індексу 0
    // Важливо: Потрібно перевірити, чи масив не порожній перед викликом
    if (size > 0) {
        SumEven(m, size, 0, sum_of_even);
    }


    cout << "\nСума парних елементів масиву: " << sum_of_even << endl;

    delete[] m;
    return 0;
}