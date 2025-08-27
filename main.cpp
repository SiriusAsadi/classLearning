#include <iostream>
#include <string>
using namespace std;

class asadsClass {
    public:
        asadsClass() {
            cout<<"This is printed automatically\n\n";
        }
        void sayHello() {
            cout << "Hello World!" << endl;
        }
        void setName(string x) {
            name = x;
        }
        string getName() {
            return name;
        }
    private:
        string name;

};
int main() {
    asadsClass asadsObject;
    asadsObject.sayHello();
    asadsObject.setName("Mr Asadbek");
    cout<<asadsObject.getName();

    return 0;
}