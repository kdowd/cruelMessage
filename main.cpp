#include <iostream>
#include <string>
#include <chrono>
#include <thread>



using namespace std;
namespace timer = std::this_thread;

void mySleep(const int sleepTime) { timer::sleep_for(chrono::milliseconds(sleepTime)); }

void printMessage(const int speed)
{
    const string message = "Goodbye Cruel Cruel World!";

    for (int i = 0; i < message.length(); i++)
    {
        cout << message[i] << "\t";
        cout.flush();
        mySleep(speed);
    }
}

int main()
{

    mySleep(500);
    printMessage(300);
}