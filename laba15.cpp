#include <iostream>
#include <vector>
#include "windows.h"

using namespace std;

// Функція сортування бульбашкою, адаптована для вибіркових індексів
void bubbleSort(double* arr, vector<int> indices) {
    int n = indices.size();
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (arr[indices[j]] > arr[indices[j + 1]]) {
                double temp = arr[indices[j]];
                arr[indices[j]] = arr[indices[j + 1]];
                arr[indices[j + 1]] = temp;
            }
        }
    }
}

void main() {
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    int n;
    cout << "Введіть розмір масиву n: ";
    cin >> n;

    // Створення та заповнення масиву
    double* array = new double[n];
    cout << "Введіть елементи масиву:" << endl;
    for (int i = 0; i < n; i++) {
        cin >> array[i];
    }

    cout << "\nМасив до сортування:" << endl;
    for (int i = 0; i < n; i++) {
        cout << array[i] << " ";
    }
    cout << endl;

    // Списки індексів для парних та непарних позицій
    vector<int> oddPositions;  
    vector<int> evenPositions; )

    for (int i = 0; i < n; i++) {
        if ((i + 1) % 2 != 0) {
            oddPositions.push_back(i);
        }
        else {
            evenPositions.push_back(i);
        }
    }

    bubbleSort(array, oddPositions);
    bubbleSort(array, evenPositions);

    cout << "\nМасив після сортування окремо на парних та непарних місцях:" << endl;
    for (int i = 0; i < n; i++) {
        cout << array[i] << " ";
    }
    cout << endl;

    delete[] array; // Звільнення пам'яті
    system("pause");
}