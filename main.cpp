#include <iostream>

using namespace std;

class clsPerson
{
   string _FullName;
    class clsAddress
    {
        string Full_Name;
        string _AddressLine1;
        string _AddressLine2;
        string _City;
        string _Country;

    public:

        clsAddress(string AddressLine1, string AddressLine2, string City, string Country)
        {
            _AddressLine1 = AddressLine1;
            _AddressLine2 = AddressLine2;
            _City = City;
            _Country = Country;
        }

        void setAddressLine1(string AddressLine1)
        {
            _AddressLine1 = AddressLine1;
        }

        string AddressLine1()
        {
            return _AddressLine1 ;
        }

        void setAddressLine2(string AddressLine2)
        {
            _AddressLine2 = AddressLine2;
        }

        string AddressLine2()
        {
            return _AddressLine2;
        }

        void setCity(string City)
        {
            _City = City;
        }

        string City()
        {
            return _City;
        }

        void setCountry(string Country)
        {
            _Country = Country;
        }

        string Country()
        {
            return _Country;
        }

        void Print()
        {

            cout << "\nAddress:\n";
            cout << _AddressLine1 << endl;
            cout << _AddressLine2 << endl;
            cout << _City << endl;
            cout << _Country << endl;
        }
    };



public:
    void setFullName(string FullName)
    {
        _FullName = FullName;
    }

    string GetFullName()
    {
        return _FullName ;
    }

    clsAddress Address;

        clsPerson(string FullName, string AddressLine1, string AddressLine2, string City, string Country) :
           Address(AddressLine1, AddressLine2, City, Country)
        {
            _FullName = FullName;
            cout << _FullName << endl;


        }

};

int main()
{
    clsPerson S("Jafr Jaber", "Building 10", "DorAlry Street", "Bagdad", "Iraq");

    S.Address.Print();

 system("pause>0");

}
