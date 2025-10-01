#include <iostream>
using namespace std;

int main() {
    int n = 6;       
    int pertama = 1; 
    int kedua = 1;  

    cout << "Suku ke-1: " << pertama << endl;
    cout << "Suku ke-2: " << kedua << endl;

    for (int i = 3; i <= n; i++) {
        int sementara = kedua;        
        kedua = pertama + kedua;    
        pertama = sementara;   
        cout << "Suku ke-" << i << ": " << kedua << endl;
    }

    return 0;
}

