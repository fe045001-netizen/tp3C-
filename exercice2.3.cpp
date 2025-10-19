#include <iostream>
#include <cstring> 
using namespace std;

class Buffer {
private:
    unsigned char* data;
    int size;

public:
    Buffer() {
        data = NULL;
        size = 0;
        cout << "Buffer de 0 octet(s)" << endl;
    }

    Buffer(int n) {
        size = n;
        data = new unsigned char[n];
        memset(data, 0, n);
        cout << "Buffer de " << size << " octet(s)" << endl;
    }

    Buffer(const Buffer& other) {
        size = other.size;
        if (size > 0) {
            data = new unsigned char[size];
            memcpy(data, other.data, size);
        } else {
            data = NULL;
        }
        cout << "Copie : " << size << " octet(s)" << endl;
    }

    ~Buffer() {
        if (data != NULL) {
            cout << "Destruction du buffer de " << size << " octets" << endl;
            delete[] data;
        } else {
            cout << "Destruction du buffer de 0 octet" << endl;
        }
    }

    void fill(unsigned char value) {
        if (data != NULL)
            memset(data, value, size);
    }

    void afficher() const {
        if (data == NULL) {
            cout << "(vide)" << endl;
            return;
        }
        for (int i = 0; i < size; i++)
            cout << hex << uppercase << (int)data[i] << " ";
        cout << endl;
    }
};

int main() {
    Buffer b1;         
    Buffer b2(8);      
    b2.fill(0xAA);     

    Buffer b3 = b2;  

    cout << "b2: "; b2.afficher();
    cout << "b3: "; b3.afficher();

    return 0; 
}

