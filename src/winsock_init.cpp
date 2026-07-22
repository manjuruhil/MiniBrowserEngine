#include <iostream>
#include <winsock2.h>

using namespace std;

int main()
{
    WSADATA wsaData;

    int result = WSAStartup(MAKEWORD(2,2), &wsaData);

    if(result != 0)
    {
        cout << "Winsock initialization failed!" << endl;
        return 1;
    }

    cout << "===================================" << endl;
    cout << " MINI BROWSER ENGINE PROJECT " << endl;
    cout << " Winsock initialized successfully!" << endl;
    cout << "===================================" << endl;

    WSACleanup();

    return 0;
}