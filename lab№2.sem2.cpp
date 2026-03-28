#include <iostream>
#include <vector>

using namespace std;

int main() {

    setlocale(LC_ALL, "Russian");

    int n;
    cout << "Введите количество элементов в списке: ";
    cin >> n;

    if (n <= 0) {
        cout << "Количество элементов должно быть больше 0!" << endl;
        return 0;
    }


    vector<int> originalList(n);
    cout << "Введите " << n << " целых чисел (элементы x):" << endl;
    for (int i = 0; i < n; ++i) {
        cin >> originalList[i];
    }

 
    vector<int> newList(n);

 
    for (int i = 0; i < n; ++i) {
        int x = originalList[i];
        newList[i] = x * x - 1;
    }


    cout << "\nНовый список (по формуле x^2 - 1):" << endl;
    for (int i = 0; i < n; ++i) {
        cout << newList[i] << " ";
    }
    cout << endl;

    return 0;
}