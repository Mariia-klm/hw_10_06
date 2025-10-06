#include <iostream>
using namespace std;

int main() {

    system("chcp 1251>null");

    /*Exercise 1*/

 /*   const int month = 6;
    double num[month];
    double total = 0;

    cout << "Введiть прибуток фiрми за " << month << " мiсяцiв:\n";

    for (int i = 0; i < month; i++) {
        cout << "Мiсяць " << i + 1 << ": ";
        cin >> num[i];
        total += num[i];
    }

    double cost = total / month;

    cout << "\nЗагальний прибуток за " << month << " мiсяцiв: " << total << " грн" << endl;
    cout << "Середнiй прибуток за мiсяць: " << cost << " грн" << endl;*/


    /*Exercise 2*/

    /*const int month = 12;
    double num[month];

    cout << "Введiть прибуток фiрми за " << month << " мiсяцiв:\n";
    for (int i = 0; i < month; i++) {
        cout << "Мiсяць " << i + 1 << ": ";
        cin >> num[i];
    }

    int start, end;
    cout << "\nВведiть початковий мiсяць (1-12): ";
    cin >> start;
    cout << "Введiть кiнцевий мiсяць (1-12): ";
    cin >> end;

    if (start < 1 || end > 12 || start > end) {
        cout << "Невiрний дiапазон.";
        return 0;
    }

    int maxMonth = start - 1;
    int minMonth = start - 1;

    for (int i = start - 1; i < end; i++) {
        if (num[i] > num[maxMonth]) maxMonth = i;
        if (num[i] < num[minMonth]) minMonth = i;
    }

    cout << "\nМаксимальний прибуток у мiсяцi " << maxMonth + 1 << ": " << num[maxMonth] << endl;
    cout << "Мiнiмальний прибуток у мiсяцi " << minMonth + 1 << ": " << num[minMonth] << endl;*/


    /*Exercise 3*/

  /*  const int SIZE = 10;
    const int HALF = 5;
    int arr1[SIZE];
    int arr2[HALF];
    int arr3[HALF];

    cout << "Введiть " << SIZE << " елементiв масиву:\n";
    for (int i = 0; i < SIZE; i++) {
        cout << "Елемент " << i + 1 << ": ";
        cin >> arr1[i];
    }

    for (int i = 0; i < HALF; i++) {
        arr2[i] = arr1[i];
    }

    for (int i = 0; i < HALF; i++) {
        arr3[i] = arr1[i + HALF];
    }

    cout << "\nПочатковий масив:\n";
    for (int i = 0; i < SIZE; i++) {
        cout << arr1[i] << " ";
    }

    cout << "\nПерший масив (arr2):\n";
    for (int i = 0; i < HALF; i++) {
        cout << arr2[i] << " ";
    }

    cout << "\nДругий масив (arr3):\n";
    for (int i = 0; i < HALF; i++) {
        cout << arr3[i] << " ";
    }*/


    //Exercise 4

    /*const int SIZE = 5;
    int a[SIZE];
    int b[SIZE];
    int c[SIZE];

    cout << "Введiть елементи першого масиву:\n";
    for (int i = 0; i < SIZE; i++) {
        cout << "a[" << i << "]: ";
        cin >> a[i];
    }

    cout << "\nВведiть елементи другого масиву:\n";
    for (int i = 0; i < SIZE; i++) {
        cout << "b[" << i << "]: ";
        cin >> b[i];
    }

    for (int i = 0; i < SIZE; i++) {
        c[i] = a[i] + b[i];
    }

    cout << "\nРезультуючий масив (сума елементiв):\n";
    for (int i = 0; i < SIZE; i++) {
        cout << c[i] << " ";
    }*/

    
    
    /*Exercise 5*/

    /*const int SIZE = 10;
    const int TOTAL = 20;
    int A[SIZE];
    int B[SIZE];
    int X[TOTAL];

    cout << "Введiть елементи масиву A:\n";
    for (int i = 0; i < SIZE; i++) {
        cout << "A[" << i << "]: ";
        cin >> A[i];
    }

    cout << "\nВведiть елементи масиву B:\n";
    for (int i = 0; i < SIZE; i++) {
        cout << "B[" << i << "]: ";
        cin >> B[i];
    }

    cout << "\nМасив X (чергування A i B):\n";
    for (int i = 0, j = 0; i < SIZE; i++) {
        X[j++] = A[i];
        X[j++] = B[i];
    }
    for (int i = 0; i < TOTAL; i++) {
        cout << X[i] << " ";
    }

    cout << "\n\nМасив X (спочатку A, потiм B):\n";
    for (int i = 0; i < SIZE; i++) {
        X[i] = A[i];
    }
    for (int i = 0; i < SIZE; i++) {
        X[i + SIZE] = B[i];
    }
    for (int i = 0; i < TOTAL; i++) {
        cout << X[i] << " ";
    }*/

    return 0;
}
