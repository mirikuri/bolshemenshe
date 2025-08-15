#include <iostream>  
#include <random>  
#include <ctime>  
using namespace std;  

int main() {  
    setlocale(LC_ALL, "ru");  
    int a = -1;  
    int f = 0, s = 0;  
    srand(time(NULL));  
    int randnum = rand() % 100 + 1;  
    do {  
        cout << "Угадай моё число....";  
        cout << "Введите число от 0 до 100 (0 - выход): ";  
        cin >> a;  

        if (a == randnum) {  
            cout << "Поздравляю! Вы угадали число.\n";  
        } else if (a > randnum) {  
            cout << "Моё число меньше.\n";  
        } else if (a < randnum && a != 0) {  
            cout << "Моё число больше.\n";  
        }  
    } while (a != 0);  
    return 0;  
}