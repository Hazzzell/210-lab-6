#include <iostream>
using namespace std;

const int SIZE = 5;

void enterArrayData(double *arr, int size);
void outputArrayData(double *arr, int size);
double sumArray(double *arr, int size);

int main() {
    cout << "DYNAMICALLY ALLOCATED MEMORY\n\n";
    double *dptr = nullptr; 
    dptr = new double[SIZE]; // "new" returns address of newly-created double

    enterArrayData(dptr, SIZE);
    outputArrayData(dptr, SIZE);
    cout << "Sum of value: " << sumArray(dptr, SIZE) << endl;

    delete[] dptr;
    return 0;
}

void enterArrayData(double *arr, int size){
    cout << "Data entry for the array: " << endl;
    for (int i = 0; i < size; i++){
        cout << " >Element #" << i << ": ";
        cin >> *(arr + i);
    }
}

void outputArrayData(double *arr, int size){
    cout << "Data entry complete." << endl;
    cout << "Outputting array elements: ";
    for (int i = 0; i < SIZE; i++){
        cout << *(arr + i) << " ";
    }
    cout << endl;
}

double sumArray(double *arr, int size){
    double sum = 0;
    for (int i = 0; i < size; i++){
        sum += *(arr + i);
    }
    return sum;
}