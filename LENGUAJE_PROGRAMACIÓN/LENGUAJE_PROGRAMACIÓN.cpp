// TP_20251J875.cpp : Este archivo contiene la función "main". La ejecución del programa comienza y termina ahí.
//

#include <iostream>
#include <cctype>
#include <cstdlib>
#include <string>
#include <locale>
using namespace std;

#define Filas 5
#define Columnas 5
int zonaA[Filas][Columnas];
int zonaB[Filas][Columnas];
int zonaC[Filas][Columnas];
string placaA[Filas][Columnas];
string placaB[Filas][Columnas];
string placaC[Filas][Columnas];

string horaA[Filas][Columnas];
string horaB[Filas][Columnas];
string horaC[Filas][Columnas];
int obtenerHora(string hora);
bool validarHora(string hora);

string nombres[27];
string apellidos[27];
string dni[27];
int contadorUsuarios = 0;

bool validarDni(string dni) {
    if (dni.length() != 8) {
        return false;
    }
    for (int i = 0; i < 8; i++) {
        if (!isdigit(dni[i])) {
            return false;
        }
    }
    return true;
}


bool existeDni(string dniExistente) {
    for (int i = 0; i < contadorUsuarios; i++) {
        if (dni[i] == dniExistente) {
            return true;
        }
    }
    return false;
}


int obtenerHora(string hora) {
    int h, m;

    if (hora.length() == 2) {

        h = atoi(hora.c_str());

        return h * 60;
    }

    h = atoi(hora.substr(0, 2).c_str());
    m = atoi(hora.substr(3, 2).c_str());
    return (h * 60) + m;
}


bool validarHora(string hora) {

    if (hora.length() == 2) {

        int h = atoi(hora.c_str());

        return h >= 0 && h <= 23;
    }

    if (hora.length() == 5 && hora[2] == ':') {

        int h = atoi(hora.substr(0, 2).c_str());
        int m = atoi(hora.substr(3, 2).c_str());

        return h >= 0 && h <= 23 &&
            m >= 0 && m <= 59;
    }

    return false;
}


void datosUsuario() {
    cin.ignore();

    cout << "Ingrese nombres del usuario: ";
    getline(cin, nombres[contadorUsuarios]);

    cout << "Ingrese apellidos del usuario: ";
    getline(cin, apellidos[contadorUsuarios]);

    do {
        cout << "Ingrese DNI del usuario: ";
        cin >> dni[contadorUsuarios];

        if (!validarDni(dni[contadorUsuarios])) {
            cout << "DNI invalido, intente nuevamente" << endl;
        }
        else if (existeDni(dni[contadorUsuarios])) {
            cout << "El DNI ya fue registrado" << endl;
        }
    } while (!validarDni(dni[contadorUsuarios]) || existeDni(dni[contadorUsuarios]));

    contadorUsuarios++;

    cout << "Usuario guardado correctamente" << endl;
}


void mostrarUsuario() {
    for (int i = 0; i < contadorUsuarios; i++) {
        cout << "Usuario: " << i + 1 << endl;
        cout << "Nombre: " << nombres[i] << endl;
        cout << "Apellidos: " << apellidos[i] << endl;
        cout << "DNI: " << dni[i] << endl << endl;
    }
}


void registrarEspacio() {
    cout << "Estado de espacios: " << endl;

    cout << "ZONA A" << endl;
    cout << "DISCAPACITADOS" << endl;
    for (int i = 0; i < Filas; i++) {
        cout << endl;
        for (int j = 0; j < Columnas; j++) {
            if (zonaA[i][j] == 0) {
                cout << "Libre\t";
            }
            else {
                cout << "Ocupado\t";
            }
        }
        cout << endl;
    }
    cout << endl;

    cout << "ZONA B:" << endl;
    cout << "MOTOS" << endl;
    for (int i = 0; i < Filas; i++)
    {
        cout << endl;
        for (int j = 0; j < Columnas; j++) {

            if (zonaB[i][j] == 0) {
                cout << "Libre\t";
            }
            else {
                cout << "Ocupado\t";
            }
        }
        cout << endl;
    }
    cout << endl;

    cout << "ZONA C:" << endl;
    cout << "AUTOS" << endl;
    for (int i = 0; i < Filas; i++)
    {
        cout << endl;
        for (int j = 0; j < Columnas; j++) {

            if (zonaC[i][j] == 0) {
                cout << "Libre\t";
            }
            else {
                cout << "Ocupado\t";
            }
        }
        cout << endl;
    }
    cout << endl;
}


void ingresarVehiculo(string p, string hora, char zona) {
    if (zona == 'A' || zona == 'a') {

        for (int i = 0; i < Filas; i++) {
            for (int j = 0; j < Columnas; j++) {
                if (zonaA[i][j] == 0) {
                    zonaA[i][j] = 1;
                    placaA[i][j] = p;
                    horaA[i][j] = hora;
                    cout << "Vehiculo asignado en Zona A" << endl;
                    cout << "Posicion: [" << i << "][" << j << "]" << endl << endl;
                    return;
                }
            }
        }
        cout << "Zona A llena" << endl;
    }
    else if (zona == 'B' || zona == 'b') {
        for (int i = 0; i < Filas; i++) {
            for (int j = 0; j < Columnas; j++) {
                if (zonaB[i][j] == 0) {
                    zonaB[i][j] = 1;
                    placaB[i][j] = p;
                    horaB[i][j] = hora;
                    cout << "Vehiculo asignado en Zona B" << endl;
                    cout << "Posicion: [" << i << "][" << j << "]" << endl << endl;
                    return;
                }
            }
        }
        cout << "Zona B llena" << endl;
    }
    else if (zona == 'C' || zona == 'c') {
        for (int i = 0; i < Filas; i++) {
            for (int j = 0; j < Columnas; j++) {
                if (zonaC[i][j] == 0) {
                    zonaC[i][j] = 1;
                    placaC[i][j] = p;
                    horaC[i][j] = hora;
                    cout << "Vehiculo asignado en Zona C" << endl;
                    cout << "Posicion: [" << i << "][" << j << "]" << endl << endl;
                    return;
                }
            }
        }
        cout << "Zona C llena" << endl;
    }
    else {

        cout << "Zona invalida" << endl;
    }
}


void eliminarDni(string dniEliminar) {
    for (int i = 0; i < contadorUsuarios; i++) {
        if (dni[i] == dniEliminar) {
            dni[i] = "";
            return;
        }
    }
    cout << "No se encontrraron DNI registrados" << endl;
}


void salidaVehiculo(string p, string horaSalida) {

    int tiempo;
    int residuo, horas;
    float pago;

    for (int i = 0; i < Filas; i++) {
        for (int j = 0; j < Columnas; j++) {
            if (placaA[i][j] == p && zonaA[i][j] == 1) {
                tiempo = obtenerHora(horaSalida) - obtenerHora(horaA[i][j]);
                horas = tiempo / 60.0;
                residuo = tiempo % 60;
                if (residuo >= 1) {
                    horas++;
                    cout << "Vehiculo encontrado en Zona A" << endl;
                    cout << "Tiempo: " << horas << " hora(s)" << endl;
                }
                pago = horas * 6;



                cout << "Pago: S/ " << pago << endl << endl;
                return;
            }
        }
    }

    for (int i = 0; i < Filas; i++) {
        for (int j = 0; j < Columnas; j++) {
            if (placaB[i][j] == p && zonaB[i][j] == 1) {
                tiempo = obtenerHora(horaSalida) - obtenerHora(horaB[i][j]);
                horas = tiempo / 60.0;
                residuo = tiempo % 60;
                if (residuo >= 1) {
                    horas++;
                    cout << "Vehiculo encontrado en Zona B" << endl;
                    cout << "Tiempo: " << horas << " hora(S)" << endl;
                }
                pago = horas * 12;

                cout << "Pago: S/ " << pago << endl << endl;
                return;
            }
        }
    }

    for (int i = 0; i < Filas; i++) {
        for (int j = 0; j < Columnas; j++) {
            if (placaC[i][j] == p && zonaC[i][j] == 1) {
                tiempo = obtenerHora(horaSalida) - obtenerHora(horaC[i][j]);
                horas = tiempo / 60.0;
                residuo = tiempo % 60;
                if (residuo >= 1) {
                    horas++;
                    cout << "Vehiculo encontrado en Zona C" << endl;
                    cout << "Tiempo: " << horas << " hora(S)" << endl;
                }
                pago = horas * 12;

                cout << "Pago: S/ " << pago << endl << endl;
                return;
            }
        }
    }
    cout << "Vehiculo no encontrado" << endl;
}


void liberarEspacio(string p, string dniEliminar) {
    for (int i = 0; i < Filas; i++) {
        for (int j = 0; j < Columnas; j++) {
            if (placaA[i][j] == p && zonaA[i][j] == 1) {
                zonaA[i][j] = 0;
                placaA[i][j] = "";
                horaA[i][j] = "";
                eliminarDni(dniEliminar);
                cout << "Espacio liberado Zona A" << endl;
                return;
            }
        }
    }

    for (int i = 0; i < Filas; i++) {
        for (int j = 0; j < Columnas; j++) {
            if (placaB[i][j] == p && zonaB[i][j] == 1) {
                zonaB[i][j] = 0;
                placaB[i][j] = "";
                horaB[i][j] = "";
                eliminarDni(dniEliminar);
                cout << "Espacio liberado Zona B" << endl;
                return;
            }
        }
    }

    for (int i = 0; i < Filas; i++) {
        for (int j = 0; j < Columnas; j++) {
            if (placaC[i][j] == p && zonaC[i][j] == 1) {
                zonaC[i][j] = 0;
                placaC[i][j] = "";
                horaC[i][j] = "";
                eliminarDni(dniEliminar);
                cout << "Espacio liberado Zona C" << endl;
                return;
            }
        }
    }
}


void reporte() {
    int libresA = 0, ocupadosA = 0;
    int libresB = 0, ocupadosB = 0;
    int libresC = 0, ocupadosC = 0;

    cout << "REPORTE DE USUARIO" << endl;

    for (int i = 0; i < Filas; i++) {
        for (int j = 0; j < Columnas; j++) {
            if (zonaA[i][j] == 0)
                libresA++;
            else
                ocupadosA++;
        }
    }

    for (int i = 0; i < Filas; i++) {
        for (int j = 0; j < Columnas; j++) {
            if (zonaB[i][j] == 0)
                libresB++;
            else
                ocupadosB++;
        }
    }

    for (int i = 0; i < Filas; i++) {
        for (int j = 0; j < Columnas; j++) {
            if (zonaC[i][j] == 0)
                libresC++;
            else
                ocupadosC++;
        }
    }

    mostrarUsuario();

    cout << endl;
    cout << "REPORTE GENERAL" << endl << endl;

    cout << "ZONA A - DISCAPACITADOS" << endl;
    cout << "Libres: " << libresA << endl;
    cout << "Ocupados: " << ocupadosA << endl << endl;

    cout << "ZONA B - MOTOS" << endl;
    cout << "Libres: " << libresB << endl;
    cout << "Ocupados: " << ocupadosB << endl << endl;

    cout << "ZONA C - AUTOS" << endl;
    cout << "Libres: " << libresC << endl;
    cout << "Ocupados: " << ocupadosC << endl << endl;
    cout << "TOTAL VEHICULOS: " << ocupadosA + ocupadosB + ocupadosC << endl << endl;
}


bool existePlaca(string p) {
    for (int i = 0; i < Filas; i++) {
        for (int j = 0; j < Columnas; j++) {
            if (placaA[i][j] == p && zonaA[i][j] == 1) {
                return true;
            }
        }
    }

    for (int i = 0; i < Filas; i++) {
        for (int j = 0; j < Columnas; j++) {
            if (placaB[i][j] == p && zonaB[i][j] == 1) {

                return true;
            }
        }
    }

    for (int i = 0; i < Filas; i++) {
        for (int j = 0; j < Columnas; j++) {
            if (placaC[i][j] == p && zonaC[i][j] == 1) {

                return true;
            }
        }
    }

    return false;
}


bool validarPlaca(string placa) {
    if (placa.length() != 7) {
        return false;
    }

    if (!isalpha(placa[0]) || !isalpha(placa[1]) || !isalpha(placa[2])) {
        return false;
    }

    if (placa[3] != '-') {
        return false;
    }

    if (!isdigit(placa[4]) || !isdigit(placa[5]) || !isdigit(placa[6])) {
        return false;
    }
    return true;
}


void reservaVehiculo() {
    int opcion;
    int libre = 0;
    int ocupado = 1;
    cout << "RESERVAS DE ESPACIO: " << endl;
    do
    {
        cout << "1. ZONA A (DISCAPACITADOS): " << endl;
        cout << "2. ZONA B (MOTOS): " << endl;
        cout << "3. ZONA C (AUTOS): " << endl;
        cout << "4. Salir." << endl;
        cout << "Ingrese una opción: ";
        cin >> opcion;
        if (opcion == 1)
        {
            cout << endl;
            cout << "Espacios-ZONA A" << endl;
            for (int i = 0; i < Filas; i++)
            {
                for (int j = 0; j < Columnas; j++)
                {
                    if (zonaA[i][j] == 0) {
                        cout << "Libre\t";
                    }
                    else {
                        cout << "Ocupado\t";
                    }
                }
                cout << endl;
            }
            cout << endl;

            bool encontrado = false;
            for (int i = 0; i < Filas; i++)
            {
                for (int j = 0; j < Columnas; j++)
                {
                    if (zonaA[i][j] == 0) {
                        zonaA[i][j] = 1;

                        cout << endl;
                        cout << "Espacio reservado automaticamente en: [" << i << "][" << j << "]" << endl;
                        encontrado = true;
                        return;
                    }
                }
            }
            if (!encontrado)
            {
                cout << endl;
                cout << "No hay espacios disponibles en la Zona A." << endl;
            }
        }
        else
        {
            if (opcion == 2)
            {
                cout << endl;
                cout << "Espacios-ZONA B" << endl;
                for (int i = 0; i < Filas; i++)
                {
                    for (int j = 0; j < Columnas; j++)
                    {
                        if (zonaB[i][j] == 0) {
                            cout << "Libre\t";
                        }
                        else {
                            cout << "Ocupado\t";
                        }
                    }
                    cout << endl;
                }
                cout << endl;

                bool encontrado = false;
                for (int i = 0; i < Filas; i++)
                {
                    for (int j = 0; j < Columnas; j++)
                    {
                        if (zonaB[i][j] == 0) {
                            zonaB[i][j] = 1;

                            cout << endl;
                            cout << "Espacio reservado automaticamente en: ["
                                << i << "][" << j << "]" << endl;

                            encontrado = true;
                            return;
                        }
                    }
                }
                if (!encontrado)
                {
                    cout << endl;
                    cout << "No hay espacios disponibles en la Zona B." << endl;
                }
            }
            else
            {
                if (opcion == 3)
                {
                    cout << endl;
                    cout << "Espacios-ZONA C" << endl;
                    for (int i = 0; i < Filas; i++)
                    {
                        for (int j = 0; j < Columnas; j++)
                        {
                            if (zonaC[i][j] == 0) {
                                cout << "Libre\t";
                            }
                            else {
                                cout << "Ocupado\t";
                            }
                        }
                        cout << endl;
                    }
                    cout << endl;

                    bool encontrado = false;
                    for (int i = 0; i < Filas; i++)
                    {
                        for (int j = 0; j < Columnas; j++)
                        {
                            if (zonaC[i][j] == 0) {
                                zonaC[i][j] = 1;

                                cout << endl;
                                cout << "Espacio reservado automaticamente en: ["
                                    << i << "][" << j << "]" << endl;

                                encontrado = true;
                                return;
                            }
                        }
                    }
                    if (!encontrado)
                    {
                        cout << endl;
                        cout << "No hay espacios disponibles en la Zona C." << endl;
                    }
                }
                else
                {
                    if (opcion == 4)
                    {
                        cout << "Gracias por reservar." << endl;
                    }
                }
            }
        }
    } while (opcion != 4);
    cout << endl;
}


void tarifaVehicular() {
    cout << "\tTARIFARIO POR HORA" << endl << endl;
    cout << "TARIFARIO ZONA A:" << endl;
    cout << "Hora: S/.6" << endl << endl;
    cout << "TARIFARIO ZONA (B-C): " << endl;
    cout << "Hora: S/.12" << endl << endl;
    cout << "TARIFARIO POR RESERVA ZONA A (PAGO ANTICIPADO): " << endl;
    cout << "Adicional: S/.2" << endl << endl;
    cout << "TARIFARIO POR RESERVA ZONA (B-C) (PAGO ANTICIPADO): " << endl;
    cout << "Adicional: S/.3" << endl;
    cout << endl;
    cout << "OJO: Se cobra por hora. Si te pasas 1 min se te cobra igual la hora." << endl;
    cout << endl;
}


void boletaElec(string p, string hora, string dniEliminar) {
    for (int i = 0; i < contadorUsuarios; i++)
    {
        if (dni[i] == dniEliminar)
        {
            cout << "----------------------" << endl;
            cout << "BOLETA ELECTRONICA" << endl;
            cout << "----------------------" << endl;
            cout << "Nombre: " << nombres[i] << endl;
            cout << "Apellidos: " << apellidos[i] << endl;
            cout << "DNI: " << dni[i] << endl;
            cout << "Placa: " << p << endl << endl;
            liberarEspacio(dniEliminar, p);
            return;
        }
    }
    salidaVehiculo(p, hora);
}


int main() {
    setlocale(LC_ALL, "spanish");
    int op;
    char zona;
    string p, hora, dniEliminar;

    for (int i = 0; i < Filas; i++) {
        for (int j = 0; j < Columnas; j++) {
            zonaA[i][j] = 0;
            zonaB[i][j] = 0;
            zonaC[i][j] = 0;
        }
    }

    do {
        cout << "Sistema de Parqueo Vehicular de ParkSYS: " << endl;
        cout << "---------------------------------------" << endl;
        cout << "1. Ingresar vehículo" << endl;
        cout << "2. Salida del vehículo" << endl;
        cout << "3. Registro de espacios" << endl;
        cout << "4. Reporte" << endl;
        cout << "5. Reservar espacio" << endl;
        cout << "6. Tarifario" << endl;
        cout << "7. Boleta Electrónica" << endl;
        cout << "8. Salir" << endl;
        cout << endl;
        cout << "Ingrese una opción: ";
        cin >> op;
        cout << endl;

        switch (op) {
        case 1:
            datosUsuario();
            do {
                cout << "Ingrese placa: ";
                cin >> p;
                if (!validarPlaca(p)) {
                    cout << "Placa invalida, intente otra vez" << endl;
                }
                else if (existePlaca(p)) {
                    cout << "La placa ya fue registrada" << endl;
                }

            } while (existePlaca(p) || !validarPlaca(p));

            cout << "Zona del parqueadero: ";
            cin >> zona;

            do {
                cout << "Hora de ingreso: ";
                cin >> hora;

                if (!validarHora(hora)) {
                    cout << "Hora invalida" << endl;
                }
            } while (!validarHora(hora));
            ingresarVehiculo(p, hora, zona);
            break;
        case 2:
            do
            {
                cout << "Ingrese DNI: ";
                cin >> dniEliminar;
                if (!validarDni(dniEliminar))
                {
                    cout << "DNI inválido." << endl;
                }
                else if (!existeDni(dniEliminar)) {
                    cout << "DNI no encontrado." << endl;
                }
            } while (!validarDni(dniEliminar) || !existeDni(dniEliminar));

            do {
                cout << "Ingrese placa: ";
                cin >> p;
                if (!validarPlaca(p)) {
                    cout << "Placa invalida, intente otra vez" << endl;
                }
                if (!existePlaca(p)) {
                    cout << "La placa no existe" << endl;
                }

            } while (!existePlaca(p) || !validarPlaca(p));

            do {
                cout << "Hora salida: ";
                cin >> hora;
                if (!validarHora(hora)) {
                    cout << "Hora invalida" << endl;
                }
            } while (!validarHora(hora));
            salidaVehiculo(p, hora);
            break;
        case 3:
            registrarEspacio();
            break;
        case 4:
            reporte();
            break;
        case 5:
            do {
                cout << "Hora de reserva: ";
                cin >> hora;
                if (!validarHora(hora)) {
                    cout << "Hora invalida" << endl;
                }
            } while (!validarHora(hora));
            reservaVehiculo();
            break;
        case 6:
            tarifaVehicular();
            break;
        case 7:
            boletaElec(p, hora, dniEliminar);
            salidaVehiculo(p, hora);
            break;
        case 8:
            cout << "Saliendo del programa";
            break;
        }
    } while (op != 8);

}



// Ejecutar programa: Ctrl + F5 o menú Depurar > Iniciar sin depurar
// Depurar programa: F5 o menú Depurar > Iniciar depuración

// Sugerencias para primeros pasos: 1. Use la ventana del Explorador de soluciones para agregar y administrar archivos
//   2. Use la ventana de Team Explorer para conectar con el control de código fuente
//   3. Use la ventana de salida para ver la salida de compilación y otros mensajes
//   4. Use la ventana Lista de errores para ver los errores
//   5. Vaya a Proyecto > Agregar nuevo elemento para crear nuevos archivos de código, o a Proyecto > Agregar elemento existente para agregar archivos de código existentes al proyecto
//   6. En el futuro, para volver a abrir este proyecto, vaya a Archivo > Abrir > Proyecto y seleccione el archivo .sln


