#include <iostream>
#include <ctime>

#include <windows.h>

using namespace std;

void manual_set(int massiv[][7]) {
    for (int i = 0; i < 7; i++) {
        for (int j = 0; j < 7; j++) {
            cout << "Введите элемент [" << i << "][" << j << "]" << endl;
            cin >> massiv [i][j];
        }
    }
}
void auto_set(int massiv[][7]) {
    for (int i = 0; i < 7; i++) {
        for (int j = 0; j < 7; j++) {
            massiv [i][j] = rand() % 100;
        }
    }
}

void get_massiv(int massiv[][7]) {
    for (int i = 0; i < 7; i++) {
        for (int j = 0; j < 7; j++) {
            cout << massiv [i][j] << " ";
        }
        cout << endl;
    }
}

void secondary_diag(int massiv[][7]) {
    cout << "Побочная диагональ: " << endl;
    for (int i = 0; i < 7; i++) {
        int j=6-i;
        cout << massiv [i][j] << " ";

    }
}

void switch_columns(int massiv[][7]) {
    int max_column=0;
    int min_column=0;
    int max_elem=massiv [0][6];
    int min_elem=massiv [0][6];

    for (int i = 0; i < 7; i++) {
        int j=6-i;

        if (massiv [i][j] > max_elem) {
            max_elem = massiv [i][j];
            max_column = j;
        }
        else if (massiv [i][j] < min_elem) {
            min_elem = massiv [i][j];
            min_column = j;
        }
    }

    cout << "\nМаксимальный элемент: " << max_elem << "\nМинимальный элемент: " << min_elem << endl;
    cout << "Максимальный столбец: " << max_column+1 << "\nМинимальный столбец: " << min_column+1 << endl;

    cout << "Меняем местами столбцы" << endl;

    for (int i = 0; i < 7; i++) {
        int temp=massiv [i][max_column];
        massiv [i][max_column]=massiv [i][min_column];
        massiv [i][min_column]=temp;
    }
}