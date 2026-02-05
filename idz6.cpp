#include <iostream>
using namespace std;

bool isPerfect(int n) {
    if (n <= 0) return false;
    int sum = 0;
    for (int i = 1; i * i <= n; ++i) {
        if (n % i == 0) {
            if (i != n) {
                sum += i;
            }
            int j = n / i;
            if (j != i && j != n) {
                sum += j;
            }
        }
    }
    return sum == n;
}

int main() {
    setlocale(LC_ALL, "Russian");
    int N;
    cout << "Введите натуральное число N: ";
    cin >> N;

    cout << "Совершенные числа меньше " << N << ": ";
    bool found = false;
    for (int i = 1; i < N; ++i) {
        if (isPerfect(i)) {
            cout << i;
            found = true;
            bool next = false;
            for (int j = i + 1; j < N; ++j) {
                if (isPerfect(j)) {
                    next = true;
                    break;
                }
            }
            if (next) cout << ", ";
        }
    }

    if (!found) {
        cout << "нет";
    }
    cout << endl;

    return 0;
}