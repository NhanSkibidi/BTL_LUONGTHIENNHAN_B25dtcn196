#include <iostream>
#include <vector>
#include <string>

using namespace std;

class Manager {
public:
    virtual void show() = 0;
    virtual void add() = 0;
    virtual void remove() = 0;
    virtual void update() = 0;
};

class ClassRoom {
public:
    string id;
    string name;
    string major;
    string type;

    void input() {
        cout << "Ma lop: ";
        cin >> id;
        cin.ignore();
        cout << "Ten lop: ";
        getline(cin, name);
        cout << "Chuyen nganh: ";
        getline(cin, major);
        cout << "Loai lop: ";
        getline(cin, type);
    }

    void output() {
        cout << id << " | " << name << " | " << major << " | " << type << endl;
    }
};

class ClassManager : public Manager {
    vector<ClassRoom> list;
public:
    void add() {
        ClassRoom c;
        c.input();
        list.push_back(c);
    }

    void show() {
        for (int i = 0; i < list.size(); i++)
            list[i].output();
    }

    void remove() {
        string id;
        cout << "Nhap ma lop can xoa: ";
        cin >> id;
        for (int i = 0; i < list.size(); i++)
            if (list[i].id == id) {
                list.erase(list.begin() + i);
                break;
            }
    }
    void update() {
        string id;
        cout << "Nhap ma lop can sua: ";
        cin >> id;
        cin.ignore();
        for (int i = 0; i < list.size(); i++)
            if (list[i].id == id) {
                cout << "Ten lop moi: ";
                getline(cin, list[i].name);
            }
    }
};
class Student {
public:
    string id;
    string name;
    string dob;
    string email;
    string phone;
    void input() {
        cout << "Ma SV: ";
        cin >> id;
        cin.ignore();
        cout << "Ten SV: ";
        getline(cin, name);
        cout << "Ngay sinh: ";
        getline(cin, dob);
        cout << "Email: ";
        getline(cin, email);
        cout << "SDT: ";
        getline(cin, phone);
    }
    void output() {
        cout << id << " | " << name << " | " << dob << " | " << email << " | " << phone << endl;
    }
};
class StudentManager : public Manager {
    vector<Student> list;
public:
    void add() {
        Student s;
        s.input();
        list.push_back(s);
    }
    void show() {
        for (int i = 0; i < list.size(); i++)
            list[i].output();
    }
    void remove() {
        string id;
        cout << "Nhap ma SV can xoa: ";
        cin >> id;
        for (int i = 0; i < list.size(); i++)
            if (list[i].id == id) {
                list.erase(list.begin() + i);
                break;
            }
    }
    void update() {
        string id;
        cout << "Nhap ma SV can sua: ";
        cin >> id;
        cin.ignore();
        for (int i = 0; i < list.size(); i++)
            if (list[i].id == id) {
                cout << "Ten moi: ";
                getline(cin, list[i].name);
            }
    }
};
int main() {
    ClassManager classMng;
    StudentManager studentMng;
    int choice;
    do {
        cout << "\n1. Quan ly lop\n2. Quan ly sinh vien\n0. Thoat\nChon: ";
        cin >> choice;
        if (choice == 1) {
            int c;
            do {
                cout << "\n1. Hien thi\n2. Them\n3. Xoa\n4. Cap nhat\n0. Quay lai\nChon: ";
                cin >> c;
                if (c == 1) classMng.show();
                if (c == 2) classMng.add();
                if (c == 3) classMng.remove();
                if (c == 4) classMng.update();
            } while (c != 0);
        }
        if (choice == 2) {
            int c;
            do {
                cout << "\n1. Hien thi\n2. Them\n3. Xoa\n4. Cap nhat\n0. Quay lai\nChon: ";
                cin >> c;
                if (c == 1) studentMng.show();
                if (c == 2) studentMng.add();
                if (c == 3) studentMng.remove();
                if (c == 4) studentMng.update();
            } while (c != 0);
        }

    } while (choice != 0);

    return 0;
}

