#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

void stat(const double[],int,double[]);

int main(){
    double A[] = {1.2,3.5,6.9,7.8,12.5,0.5};
    int N = sizeof(A)/sizeof(A[0]);
    double B[6];
    stat(A,N,B);
    cout << fixed << setprecision(2);
    cout << "Arithmetic Mean = " << B[0] << endl;
    cout << "Standard Deviation = " << B[1] << endl;
    cout << "Geometric Mean = " << B[2] << endl;
    cout << "Harmonic Mean = " << B[3] << endl;
    cout << "Max = " << B[4] << endl;
    cout << "Min = " << B[5];
    return 0;
}

void stat(const double A[],int N,double B[]){

    double sum = 0;
    for (int i = 0; i < N; i++){
        sum += A[i];
    }

    B[0] = sum/N;

    double stand = 0;
    for (int k = 0; k < N; k++){
        stand += pow((A[k]-B[0]),2)/N;
    }

    double geo = 1;
    for (int l = 0; l < N; l++){
        geo *= A[l];
    }

    double harmo = 0;
    for (int m = 0; m < N; m++){
        harmo += 1/A[m];
    }
    
    double max = A[0];
    double min = A[0];
    for (int j = 1; j < N; j++){
        if (A[j] < min) min = A[j];
        if (A[j] > max) max = A[j];
    }

    B[1] = sqrt(stand);
    B[2] = pow(geo,(1/(double)N));
    B[3] = N/harmo;
    B[4] = max;
    B[5] = min;
    
}