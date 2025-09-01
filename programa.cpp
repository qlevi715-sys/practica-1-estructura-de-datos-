#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

struct Producto {
    int codigo;
    string nombre;
    double precio;
    int cantidad;
};

int main() {
    vector<Producto> inventario;

    inventario.push_back({1, "Lapiz", 0.5, 100});
    inventario.push_back({2, "Cuaderno", 1.2, 50});
    inventario.push_back({3, "Borrador", 0.3, 80});

    int codigoBuscar = 2;
    Producto* encontrado = nullptr;
    for (auto& p : inventario) {
        Producto* ptr = &p;
        if (ptr->codigo == codigoBuscar) {
            encontrado = ptr;
            break;
        }
    }
    if (encontrado) {
        cout << "Encontrado -> " << encontrado->nombre << " $" << encontrado->precio << endl;
    }

    double total = 0;
    Producto* inicio = inventario.data();
    for (size_t i = 0; i < inventario.size(); i++) {
        total += (inicio+i)->precio * (inicio+i)->cantidad;
    }
    cout << "Valor total del inventario: $" << total << endl;

    sort(inventario.begin(), inventario.end(), [](const Producto& a, const Producto& b) {
        return a.precio < b.precio;
    });

    cout << "\nInventario ordenado por precio:\n";
    for (const auto& p : inventario) {
        cout << p.nombre << " - $" << p.precio << endl;
    }

    return 0;
}