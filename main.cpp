
#ifndef SPACECRAFT_H
#define SPACECRAFT_H

#include <iostream>
#include <string>
using namespace std;

class Spacecraft {
private:
    string name;
    string agency;
    int year;

    static int count;

public:
    Spacecraft();
    Spacecraft(string n, string a, int y);
    Spacecraft(const Spacecraft& other);

    string getName();
    string getAgency();
    int getYear();

    void setName(string n);
    void setAgency(string a);
    void setYear(int y);

    static int getCount();

    friend bool LaunchedEarlier(Spacecraft a, Spacecraft b);

    friend ostream& operator<<(ostream& out, const Spacecraft& s);
};

#endif
