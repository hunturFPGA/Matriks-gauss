#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    double haha[3][3] = {
        {3, 4, 5},
        {6, 7, 8},
        {9, 10, 11}
        
    };


int n =3;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) { 
            cout << setw(3) << haha[i][j]; 
        }
        cout << endl;
    }

    cout <<"gauss mastris \n";
for (int i = 0; i < n; i++)
{
    for (int j = i+1; j < n; j++)
    {
        double sederhana=-(haha[j][i]/haha[i][i]);

for (int k = 0; k < n; k++)
{
    haha[j][k]= (sederhana * haha[i][k])+haha[j][k];
}
    }
    
}
 for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) { 
            cout << setw(3) << haha[i][j]; 
        }
        cout << endl;
    }
 

    


    return 0;
}