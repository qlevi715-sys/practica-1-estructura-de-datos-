#include <iostream>
#include <vector>
using namespace std;

vector<int> filtrarPares(const vector<int>& v) {
    vector<int> resultado;

    const int* ptr = v.data();
    const int* fin = ptr + v.size();

    while (ptr < fin) {
        if (*ptr % 2 == 0) { 
            resultado.push_back(*ptr);
        }
        ptr++; 
    }

    return resultado;
}

int main() {
    vector<int> numeros = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};

    vector<int> pares = filtrarPares(numeros);

    cout << "Numeros pares: ";
    for (int x : pares) {
        cout << x << " ";
    }
    cout << endl;

    return 0;
}