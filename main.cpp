#include <iostream>

class LibroDeCalificaciones {
public:
    LibroDeCalificaciones(std::string curso) {
        establecerNombreDelCurso(curso);
    }

    void mostrarMensaje() {
        std::cout << "Bienvenido al libro de calificaciones del curso - " << obtenerNombreDelCurso() << std::endl;
    }

private:
    void establecerNombreDelCurso(std::string curso) {
        nombreDelCurso = curso;
    }

    std::string obtenerNombreDelCurso() {
        return nombreDelCurso;
    }
    std::string nombreDelCurso;
};

int main() {
    std::string curso;

    std::cout << "Ingrese el nombre el curso: " << std::endl;
    getline(std::cin, curso);

    LibroDeCalificaciones libroDeCalificaciones(curso);
    libroDeCalificaciones.mostrarMensaje();

    return 0;
}