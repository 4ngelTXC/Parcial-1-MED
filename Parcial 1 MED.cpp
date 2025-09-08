//U20240853
#include <iostream>
#include <vector>
#include <list>
#include <algorithm>
#include <string>
#include <iomanip>

using namespace std;

int main() {
    cout << "=== SISTEMA DE REGISTRO DE TEMPERATURAS DE EQUIPOS ===" << endl;
    cout << "======================================================" << endl << endl;
    
    // 1. DECLARAR VECTOR DINÁMICO DE TEMPERATURAS
    int numDias;
    cout << "¿Cuántos días se registrarán?: ";
    cin >> numDias;
    
    vector<float> temperaturas(numDias);
    
    // Pedir temperaturas al usuario
    cout << "\nIngrese las temperaturas para cada día:" << endl;
    for (int i = 0; i < numDias; i++) {
        cout << "Día " << (i + 1) << ": ";
        cin >> temperaturas[i];
    }
    
    // 2. MOSTRAR TEMPERATURAS USANDO PUNTERO
    cout << "\n=== TEMPERATURAS REGISTRADAS ===" << endl;
    float *ptr = temperaturas.data(); // Puntero al inicio del vector
    float suma = 0.0f;
    
    for (int i = 0; i < numDias; i++) {
        cout << "Día " << (i + 1) << ": " << fixed << setprecision(2) 
             << *(ptr + i) << "°C" << endl;
        suma += *(ptr + i);
    }
    
    float promedio = suma / numDias;
    cout << "\nTemperatura promedio: " << fixed << setprecision(2) 
         << promedio << "°C" << endl;
    
    // 3. BUSCAR TEMPERATURA ESPECÍFICA
    float tempBuscada;
    cout << "\n=== BÚSQUEDA DE TEMPERATURA ===" << endl;
    cout << "Ingrese la temperatura que desea buscar: ";
    cin >> tempBuscada;
    
    bool encontrada = false;
    int posicion = -1;
    
    for (int i = 0; i < numDias; i++) {
        if (temperaturas[i] == tempBuscada) {
            encontrada = true;
            posicion = i;
            break;
        }
    }
    
    if (encontrada) {
        cout << "Temperatura " << tempBuscada << "°C encontrada en el día " 
             << (posicion + 1) << " (posición " << posicion << ")" << endl;
    } else {
        cout << "La temperatura " << tempBuscada 
             << "°C no existe en el registro." << endl;
    }
    
    // 4. ORDENAR LAS TEMPERATURAS
    cout << "\n=== TEMPERATURAS ORDENADAS ===" << endl;
    vector<float> temperaturasOrdenadas = temperaturas; // Copia para mantener original
    sort(temperaturasOrdenadas.begin(), temperaturasOrdenadas.end());
    
    cout << "Temperaturas ordenadas de menor a mayor:" << endl;
    for (int i = 0; i < numDias; i++) {
        cout << "Posición " << (i + 1) << ": " << fixed << setprecision(2) 
             << temperaturasOrdenadas[i] << "°C" << endl;
    }
    
    // 5. MANEJO DE LISTA DE EQUIPOS
    cout << "\n=== GESTIÓN DE EQUIPOS ===" << endl;
    list<string> equipos;
    
    // Insertar equipos con push_back()
    cout << "Agregando equipos al sistema..." << endl;
    equipos.push_back("Servidor Principal");
    equipos.push_back("Router WiFi");
    equipos.push_back("Switch de Red");
    equipos.push_back("UPS Backup");
    equipos.push_back("Firewall");
    equipos.push_back("NAS Storage");
    
    // Mostrar lista usando iterador
    cout << "\nLista de equipos registrados:" << endl;
    int contador = 1;
    for (list<string>::iterator it = equipos.begin(); it != equipos.end(); ++it) {
        cout << contador << ". " << *it << endl;
        contador++;
    }
    
    // Buscar equipo específico usando std::find()
    string equipoBuscado;
    cout << "\nIngrese el nombre del equipo que desea buscar: ";
    cin.ignore(); // Limpiar buffer
    getline(cin, equipoBuscado);
    
    list<string>::iterator encontrado = find(equipos.begin(), equipos.end(), equipoBuscado);
    
    if (encontrado != equipos.end()) {
        cout << "Equipo '" << equipoBuscado << "' encontrado en la lista." << endl;
    } else {
        cout << "Equipo '" << equipoBuscado << "' no encontrado en la lista." << endl;
    }
    
    // Ordenar equipos con list::sort()
    cout << "\n=== EQUIPOS ORDENADOS ALFABETICAMENTE ===" << endl;
    equipos.sort();
    
    cout << "Lista ordenada:" << endl;
    contador = 1;
    for (list<string>::iterator it = equipos.begin(); it != equipos.end(); ++it) {
        cout << contador << ". " << *it << endl;
        contador++;
    }
    
    // Eliminar equipo específico con list::remove()
    string equipoEliminar;
    cout << "\nIngrese el nombre del equipo que desea eliminar: ";
    getline(cin, equipoEliminar);
    
    size_t tamanoAntes = equipos.size();
    equipos.remove(equipoEliminar);
    size_t tamanoDespues = equipos.size();
    
    if (tamanoAntes > tamanoDespues) {
        cout << "Equipo '" << equipoEliminar << "' eliminado exitosamente." << endl;
    } else {
        cout << "Equipo '" << equipoEliminar << "' no encontrado para eliminar." << endl;
    }
    
    // Mostrar lista final
    cout << "\nLista final de equipos:" << endl;
    if (equipos.empty()) {
        cout << "No hay equipos en la lista." << endl;
    } else {
        contador = 1;
        for (list<string>::iterator it = equipos.begin(); it != equipos.end(); ++it) {
            cout << contador << ". " << *it << endl;
            contador++;
        }
    }
    
    cout << "\n======================================================" << endl;
    cout << "=== PROGRAMA FINALIZADO EXITOSAMENTE ===" << endl;
    cout << "======================================================" << endl;
    
    return 0;
}
//Utilice el celular para crear el codigo ya que mi laptop de momento no funciona si aparece algun error trate de correrlo en una app la que utilice se llama Coding C++