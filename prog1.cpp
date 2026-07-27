//*==============================*
//*      Time Converter          *
//*      Developed in C++        *
//*==============================*

#include<iostream>

using namespace std;


//*==============================*
//*   Class : TimeConverter      *
//*==============================*

class TimeConverter
{

private:

    int hours;
    int minutes;
    int seconds;
    int totalSeconds;


public:

    //*==============================*
    //*   Seconds To HH:MM:SS        *
    //*==============================*

    void secondToTime()
    {
        cout<<"Enter Total Seconds : ";
        cin>>totalSeconds;

        cout<<endl;

        hours = totalSeconds / 3600;
        minutes = (totalSeconds % 3600) / 60;
        seconds = totalSeconds % 60;

        cout<<"HH:MM:SS = ";

        cout<<hours<<":";

        if(minutes < 10)
        {
            cout<<"0";
        }

        cout<<minutes<<":";

        if(seconds < 10)
        {
            cout<<"0";
        }

        cout<<seconds<<endl;
    }



    //*==============================*
    //*   HH:MM:SS To Seconds        *
    //*==============================*

    void timeToSeconds()
    {
        cout<<"Enter Hours : ";
        cin>>hours;

        cout<<"Enter Minutes : ";
        cin>>minutes;

        cout<<"Enter Seconds : ";
        cin>>seconds;

        totalSeconds = (hours * 3600) +
                       (minutes * 60) +
                       seconds;

        cout<<endl;

        cout<<"Total Seconds : "<<totalSeconds<<endl;
    }

};


//*==============================*
//*       Main Function          *
//*==============================*

int main()
{

    TimeConverter tc;

    int choice;

    do
    {
        cout<<endl;
        cout<<"=============================="<<endl;
        cout<<"      TIME CONVERTER          "<<endl;
        cout<<"=============================="<<endl;

        cout<<"Press 1. Seconds To HH:MM:SS"<<endl;
        cout<<"Press 2. HH:MM:SS To Seconds"<<endl;
        cout<<"Press 0. Exit"<<endl;

        cout<<endl;

        cout<<"=============================="<<endl;

        cout<<"Enter Your Choice : ";
        cin>>choice;

        switch(choice)
        {

            case 1:

                tc.secondToTime();

                break;


            case 2:

                tc.timeToSeconds();

                break;


            case 0:

                cout<<endl;
                cout<<"=============================="<<endl;
                cout<<"         THANK YOU            "<<endl;
                cout<<"=============================="<<endl;

                cout<<endl;

                cout<<"Exiting Menu..."<<endl;

                break;


            default:

                cout<<endl;
                cout<<"Invalid Choice..."<<endl;

                cout<<endl;

                cout<<"Try Again..."<<endl;

        }

    }
    while(choice != 0);

    return 0;
}
