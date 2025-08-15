#include <iostream>
#include <vector>
#include <string>

using namespace std;

int main()
{
    // Creamos un vector de strings
    vector<string> msg {"Hello", "C++", "World", "from", "VS Code", "and the C++ extension!"};

    // Recorremos el vector usando un rango for
    for (const string& word : msg)
    {
        // Ejemplo de IntelliSense con string: obtener longitud de cada palabra
        cout << word << " ";
    }
    cout << endl;

}
