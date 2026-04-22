#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    // 1. Ubah tipe data matriks menjadi double agar tidak terjadi integer division
    double haha[3][3] = {
        {3, 4, 5},
        {6, 7, 8},
        {9, 10, 11}
    };

    int n = 3;
    
    cout << "Matriks Awal:\n";
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) { 
            cout << setw(8) << haha[i][j]; 
        }
        cout << endl;
    }

    cout << "\nGauss Matriks:\n";
    for (int i = 0; i < n; i++) {
        for (int j = i + 1; j < n; j++) {
            // Karena haha sudah double, perhitungan ini akan akurat
            double sederhana = -(haha[j][i] / haha[i][i]);

            for (int k = 0; k < n; k++) {
                // 2. Perbaikan rumus eliminasi (gunakan haha[j][k], bukan haha[j][i])
                haha[j][k] = haha[j][k] + (sederhana * haha[i][k]);
            }
        }
    }
    
    // Tampilkan hasil akhir
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) { 
            cout << setw(8) << haha[i][j]; 
        }
        cout << endl;
    }

    return 0;
}