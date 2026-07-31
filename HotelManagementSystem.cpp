#include <iostream> 
#include <string> 
using namespace std; 
 
class Room  
{ 
protected: 
    int rno[5];     
    string rType[5];  
    int rPrice[5]; 
    int booked[5]; 
    static int totalBookings; 
 
public: 
    void roomtype()  
    { 
        rno[0] = 101; rType[0] = "Single Room"; rPrice[0] = 500; booked[0] = 0; 
        rno[1] = 102; rType[1] = "Twin Room"; rPrice[1] = 800; booked[1] = 0; 
        rno[2] = 103; rType[2] = "Double Room"; rPrice[2] = 1000; booked[2] = 0; 
        rno[3] = 104; rType[3] = "Family Room"; rPrice[3] = 1500; booked[3] = 0; 
        rno[4] = 105; rType[4] = "Suite Room"; rPrice[4] = 3000; booked[4] = 0; 
    } 
 
    void displayroom()  
    { 
        for (int i = 0; i < 5; i++) 
        { 
            cout << "Room No: " << rno[i] << endl; 
            cout << "Type: " << rType[i] << endl; 
            cout << "Price: " << rPrice[i] << endl; 
            cout << "Status: " << (booked[i] == 1 ? "Booked" : "Available") << endl; 
            cout << endl; 
        } 
    } 
 
    int bookRoom(int roomNumber) 
     { 
        for (int i = 0; i < 5; i++)  
        { 
            if (rno[i] == roomNumber)  
            { 
                if (booked[i] == 0)  
                {  
                    booked[i] = 1;  
                    totalBookings++;  
                    cout << "Room " << rno[i] << " has been booked successfully!" << endl; 
                    return 1; 
                }  
                else  
                { 
                    cout << "Room " << rno[i] << " is already booked!" << endl; 
                    return 0;  
                     
                } 
            } 
        } 
        cout << "Invalid room number!" << endl; 
        return -1;  
    } 
 
    int checkoutRoom(int roomNumber)  
    { 
        for (int i = 0; i < 5; i++)  
        { 
            if (rno[i] == roomNumber)  
            { 
                if (booked[i] == 1)  
                {  
                    booked[i] = 0;  
                    totalBookings--;  
                    cout << "Room " << rno[i] << " has been successfully checked out!" << endl; 
                    return 1; 
                } 
                else 
                { 
                    cout << "Room " << rno[i] << " is already available!" << endl; 
                    return 0; 
                } 
            } 
        } 
        cout << "Invalid room number!" << endl; 
        return -1; 
    } 
 
    static void displayTotalBookings()  
    { 
        cout << "Total Bookings Made: " << totalBookings << endl; 
    } 
}; 
 
int Room::totalBookings = 0; 
 
class checkindetails : virtual public Room  
{ 
private: 
    int roomno;        
    string bname;      
    int cno;           
 
public: 
    void getcheckindata()  
    { 
        cout << "\n\nCheck-in Details"; 
        cout << "\nEnter the room no: "; 
        cin >> roomno; 
 
        if (bookRoom(roomno) != 1) 
        { 
 
            return; 
        } 
 
        cout << "Enter the Booking Name: "; 
        cin >> bname; 
        cout << "Enter the Contact Number: "; 
        cin >> cno; 
 
        cout << "Booking successful for " << bname << " , Room Number: " << roomno << endl; 
    } 
}; 
 
class checkoutdetails : virtual public Room  
{ 
private: 
    int roomno;        
    string bname;      
    int cno;    
 
public: 
    void getCheckoutData()  
    { 
        cout << "\n\nCheckout Details"; 
        cout << "\nEnter the room no: "; 
        cin >> roomno; 
 
        if (checkoutRoom(roomno) != 1)  
        {  
            return;  
        } 
 
        cout << "Enter the Booking Name: "; 
        cin >> bname; 
        cout << "Enter the Contact Number: "; 
        cin >> cno; 
    } 
}; 
 
class choose : public checkindetails, public checkoutdetails  
{ 
public: 
    void displaydata()  
    { 
        Room::roomtype(); 
        int choice; 
        do { 
            cout << "\n----- Hotel Management System -----\n"; 
            cout << "1. Display Available Rooms\n"; 
            cout << "2. Book a Room\n"; 
            cout << "3. Checkout from Room\n"; 
            cout << "4. Display Total Bookings\n"; 
            cout << "5. Exit\n"; 
            cout << "Enter your choice: "; 
            cin >> choice; 
 
            switch (choice)  
            { 
            case 1: 
                Room::displayroom(); // Disambiguated call 
                break; 
            case 2: 
                getcheckindata(); 
                break;  
            case 3: 
                getCheckoutData(); 
                break; 
            case 4: 
                Room::displayTotalBookings(); // Disambiguated call 
                break; 
            case 5: 
                cout << "Thank you for using the system. Goodbye!" << endl; 
                break; 
            default: 
                cout << "Invalid choice. Please try again!" << endl; 
            } 
        } while (choice != 5); 
    } 
}; 
 
int main()  
{ 
choose c; 
c.displaydata(); 
return 0; 
} 

