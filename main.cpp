#include <iostream>
#include <ctime>
#include <windows.h>
#include "functions.h"

using namespace std;


int main() {
srand(time(NULL));
    int choice;
    int massiv [7][7];

SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    cout<< "Как вы хотите заполнить массив?\n1-вручную\n2-автоматически" << endl;
    cin >> choice;

if (choice == 1) {
    manual_set(massiv);
}
else if (choice == 2) {
    auto_set(massiv);

}
    get_massiv(massiv);
    cout << "\n";

    secondary_diag(massiv);
    cout << "\n";


    switch_columns(massiv);
    cout << "\n";

cout << "Новый массив: " << endl;
 
    get_massiv(massiv);


    return 0;
}
