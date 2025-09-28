#include <iostream>
#include <string>
using namespace std;

class Passport {
protected:
    string fullname;
    string idNumber; 
    string birthDate;
public:
    Passport(string fn = "", string id = "", string bd = "")
        : fullname(fn), idNumber(id), birthDate(bd) {
    }

    virtual void ShowInfo() {
        cout << "Паспорт: " << fullname
            << ", Номер: " << idNumber
            << ", Дата нар.: " << birthDate << endl;
    }
};

class ForeignPassport : public Passport {
private:
    string foreignNumber;           
    string visas[10];               
    int visaCount;                  
public:
    ForeignPassport(string fn = "", string id = "", string bd = "", string fnum = "")
        : Passport(fn, id, bd), foreignNumber(fnum), visaCount(0) {
    }

    void AddVisa(string visa) {
        if (visaCount < 10) {
            visas[visaCount++] = visa;
        }
        else {
            cout << "Максимальна кількість віз досягнута!" << endl;
        }
    }

    void ShowInfo() override {
        cout << "Закордонний паспорт: " << fullname
            << ", Внутр. номер: " << idNumber
            << ", Закордонний номер: " << foreignNumber
            << ", Дата нар.: " << birthDate << endl;

        cout << "Візи: ";
        for (int i = 0; i < visaCount; i++) {
            cout << visas[i] << " ";
        }
        cout << endl;
    }
};