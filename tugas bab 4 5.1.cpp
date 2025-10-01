#include <iostream>
using namespace std;

int main() {
    cout << "Program menghitung f(x) = x^2 + 1"<<endl;
    cout << "-------------------------------"<<endl;

    for (int x = 1; x <= 6; x++) {
        int y = x * x + 1;
        cout << "Jika x = " << x << ", maka f(x) = " << y << endl;
    }

    return 0;
}

