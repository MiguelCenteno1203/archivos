#ifndef ALUMNO_H
#define ALUMNO_H

// Definición de las estructuras
typedef struct {
    char callePrincipal[50];
    int numeroCasa;
    char calleSecundaria[50];
} Direccion;

typedef struct {
    char nombre[50];
    Direccion direccion;
    int edad;
} Alumno;

// Prototipos de funciones
void mostrarAlumno(Alumno *a, int tam);
void guardarArchivo(Alumno *a, int tam);
void leercsv();
void buscarAlumno(char *nombreBuscar);

#endif // ALUMNO_H