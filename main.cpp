

#include <iostream>
#include <vector>
#include <string>
using namespace std;

class Computadora {
private:
    int codigo;
    string marca;
    int memoriaRAM;
    bool disponible;
    bool danada;

public:
    // Constructor
    Computadora(int cod, string mar, int ram) {
        codigo = cod;
        marca = mar;
        memoriaRAM = (ram > 0) ? ram : 1;
        disponible = true;
        danada = false;
    }

    // Metodos get
    int getCodigo() {
        return codigo;
    }

    string getMarca() {
        return marca;
    }

    int getMemoriaRAM() {
        return memoriaRAM;
    }

    bool getDisponible() {
        return disponible;
    }

    bool getDanada() {
        return danada;
    }

    // Metodos set
    void setCodigo(int cod) {
        codigo = cod;
    }

    void setMarca(string mar) {
        marca = mar;
    }

    void setMemoriaRAM(int ram) {
        if (ram > 0) {
            memoriaRAM = ram;
        }
        else {
            cout << "Error: La memoria RAM debe ser mayor que cero." << endl;
        }
    }

    void setDisponible(bool estado) {
        disponible = estado;
    }

    void setDanada(bool estado) {
        danada = estado;
    }

    // Asignar computadora
    void asignar() {
        if (disponible && !danada) {
            disponible = false;
            cout << "Computadora asignada correctamente." << endl;
        }
        else {
            cout << "No se puede asignar: el equipo esta ocupado o danado." << endl;
        }
    }

    // Liberar computadora
    void liberar() {
        if (!disponible) {
            disponible = true;
            cout << "Computadora liberada correctamente." << endl;
        }
        else {
            cout << "El equipo ya se encuentra disponible." << endl;
        }
    }

    // Reportar dano
    void reportarDano() {
        danada = true;
        disponible = false;
        cout << "Dano reportado correctamente." << endl;
    }

    // Reparar computadora
    void reparar() {
        if (danada) {
            danada = false;
            disponible = true;
            cout << "Computadora reparada correctamente." << endl;
        }
        else {
            cout << "El equipo no tiene danos reportados." << endl;
        }
    }

    // Mostrar informacion
    void mostrarInformacion() {
        cout << "\n-----------------------------" << endl;
        cout << "Codigo: " << codigo << endl;
        cout << "Marca: " << marca << endl;
        cout << "Memoria RAM: " << memoriaRAM << " GB" << endl;

        cout << "Disponibilidad: ";
        if (disponible) {
            cout << "Disponible" << endl;
        }
        else {
            cout << "Ocupada" << endl;
        }

        cout << "Estado: ";
        if (danada) {
            cout << "Danada" << endl;
        }
        else {
            cout << "Sin danos" << endl;
        }

        cout << "-----------------------------" << endl;
    }
};

int main() {
    vector<Computadora> computadoras;

    int cantidad;

    cout << "====================================" << endl;
    cout << " SISTEMA DEL LABORATORIO DE INFORMATICA" << endl;
    cout << "====================================" << endl;

    // Registrar computadoras
    do {
        cout << "\nCuantas computadoras desea registrar? (Minimo 3): ";
        cin >> cantidad;

        if (cantidad < 3) {
            cout << "Debe registrar al menos 3 computadoras." << endl;
        }

    } while (cantidad < 3);

    for (int i = 0; i < cantidad; i++) {
        int codigo, ram;
        string marca;

        cout << "\nRegistro de computadora #" << i + 1 << endl;

        cout << "Ingrese el codigo: ";
        cin >> codigo;

        cout << "Ingrese la marca: ";
        cin >> ws;
        getline(cin, marca);

        do {
            cout << "Ingrese la memoria RAM (GB): ";
            cin >> ram;

            if (ram <= 0) {
                cout << "La RAM debe ser mayor que cero." << endl;
            }

        } while (ram <= 0);

        computadoras.push_back(Computadora(codigo, marca, ram));

        cout << "Computadora registrada correctamente." << endl;
    }

    int opcion;

    do {
        cout << "\n========== MENU PRINCIPAL ==========" << endl;
        cout << "1. Mostrar todas las computadoras" << endl;
        cout << "2. Seleccionar y asignar computadora" << endl;
        cout << "3. Liberar computadora" << endl;
        cout << "4. Reportar dano" << endl;
        cout << "5. Reparar computadora" << endl;
        cout << "6. Salir" << endl;
        cout << "Seleccione una opcion: ";
        cin >> opcion;

        if (opcion >= 2 && opcion <= 5) {
            int codigoBuscado;
            bool encontrada = false;

            cout << "\nIngrese el codigo de la computadora: ";
            cin >> codigoBuscado;

            for (int i = 0; i < computadoras.size(); i++) {
                if (computadoras[i].getCodigo() == codigoBuscado) {
                    encontrada = true;

                    switch (opcion) {
                    case 2:
                        computadoras[i].asignar();
                        break;

                    case 3:
                        computadoras[i].liberar();
                        break;

                    case 4:
                        computadoras[i].reportarDano();
                        break;

                    case 5:
                        computadoras[i].reparar();
                        break;
                    }

                    break;
                }
            }

            if (!encontrada) {
                cout << "No existe una computadora con ese codigo." << endl;
            }
        }
        else {
            switch (opcion) {
            case 1:
                cout << "\nLISTA DE COMPUTADORAS REGISTRADAS" << endl;

                for (int i = 0; i < computadoras.size(); i++) {
                    computadoras[i].mostrarInformacion();
                }
                break;

            case 6:
                cout << "\nGracias por utilizar el sistema." << endl;
                break;

            default:
                cout << "\nOpcion no valida. Intente nuevamente." << endl;
            }
        }

    } while (opcion != 6);

    return 0;
}
