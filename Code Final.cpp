#include <iostream>
#include <string>
#include <conio.h>
#include <queue>
#include <stack>

using namespace std;

void main_Fun();
int limit = 0;

class Node {
public:
    char stype, ac, type;
    int rent, status, rmno, to_date, booking_id, from_date;
    double phone;
    float payment_advance;
    string name, address;
    Node* next;
};

class Hotel {
   char stype, ac, type;
    int rent, status, booking_id, opt, rmNo, to_date, from_date;
    double phone;
    float payment_advance;
    string name, address;
    Node* hotel;


public:
    Hotel() {
        hotel = NULL;
    }

  	void manageRooms(){
		
			int check=0;
			do{
			system("cls");
			cout<<"\n### Manage Rooms ###";
			cout<<"\n1: Add Room";
			cout<<"\n2: Back to Main Menu";
			cout<<"\n\nEnter Option: ";
			cin>>opt;
			switch(opt){
				case 1: // adding room
	           
					{
					if(limit<=5){
						repeat:
						cout<<"\nEnter Room Number: ";
						cin>>rmNo;
						if(hotel==NULL){
							
							cout<<"\nType AC/Non-AC (A/N): ";
							cin>>ac;
							cout<<"\nType Comfort (S/N): ";
							cin>>type;
							cout<<"\nType Size (B/S): ";
							cin>>stype;
							cout<<"\nDaily Rent: ";
							cin>>rent;
							//storing on linked list
							hotel = new Node;
							hotel->rmno = rmNo;
							hotel->type = type;
							hotel->ac = ac;
							hotel->stype = stype;
							hotel->status = 0;
							hotel->rent = rent;
							hotel->next= NULL;
							limit++; 
							cout<<"\n Room Added Successfully!";
						
							_getch();
							manageRooms();
						}
						else{
							int check = 0;
							Node *t = hotel;
							while(t!=NULL){
								if(t->rmno==rmNo){
									check = 1;
								}
								t = t->next;
							}
					 	if(check!=1){
								cout<<"\nType AC/Non-AC (A/N): ";
								cin>>ac;
								cout<<"\nType Comfort (S/N): ";
								cin>>type;
								cout<<"\nType Size (B/S): ";
								cin>>stype;
								cout<<"\nDaily Rent: ";
								cin>>rent;
								Node *temp= hotel;
								hotel = new Node;
								hotel->rmno = rmNo;
								hotel->type = type;
								hotel->ac = ac;
								hotel->stype = stype;
								hotel->status = 0;
								hotel->rent = rent;
								hotel->next= temp;
								limit++;
								cout<<"\n Room Added Successfully!";
								_getch();
								manageRooms();
							}
							else{
								cout<<"\nRoom Number is Present.\nPlease enter unique Number";
								_getch();
								goto repeat;	
							}
						}
						}
						else{
							cout<<"\nYou cannot add more rooom.\n";
							_getch();
							main_Fun();
							
						}
						break;
					}

			
				case 2: // back to the main menu
					{
						main_Fun();
						break;
					}
				default: 
					cout<<"\nPlease Enter correct option";
					_getch();
					break;
					
			}
			}while(true);
		}

    // Linear Search Function
    Node* linearSearch(int roomNum) {
        Node* t = hotel;
        while (t != NULL) {
            if (t->rmno == roomNum) {
                return t; // Found the room
            }
            t = t->next;
        }
        return NULL; // Room not found
    }

    // Sorting Function (Bubble Sort)
    void bubbleSort() {
        Node *i, *j;
        for (i = hotel; i != NULL; i = i->next) {
            for (j = i->next; j != NULL; j = j->next) {
                if (i->rmno > j->rmno) {
                    // Swap the nodes if they are in the wrong order
                    swapNodes(i, j);
                }
            }
        }
    }

    // Function to swap two nodes
    void swapNodes(Node* a, Node* b) {
        Node temp = *a;
        a->rmno = b->rmno;
        a->ac = b->ac;
        a->type = b->type;
        a->stype = b->stype;
        a->rent = b->rent;
        a->status = b->status;
        a->phone = b->phone;
        a->payment_advance = b->payment_advance;
        a->name = b->name;
        a->address = b->address;

        b->rmno = temp.rmno;
        b->ac = temp.ac;
        b->type = temp.type;
        b->stype = temp.stype;
        b->rent = temp.rent;
        b->status = temp.status;
        b->phone = temp.phone;
        b->payment_advance = temp.payment_advance;
        b->name = temp.name;
        b->address = temp.address;
    }

    // Define a stack to manage check-in operations
    stack<Node> checkInStack;

    // Define a queue to manage check-out operations
    queue<int> checkOutQueue;

    // ...

    void checkIn() {
        
        cout << "\nEnter Room number : ";
        cin >> rmNo;
        int check = 0;
        Node* t = hotel;
        if (t != NULL) {
            while (t != NULL) {
                if (t->rmno == rmNo) {
                    if (t->status == 1) {
                        cout << "\nRoom is already Booked";
                        getch();
                        main_Fun();
                    }
                    else {
                       
                        cout << "\nEnter booking id: ";
                        cin >> t->booking_id;
                        cout << "\nEnter Customer Name (First Name): ";
                        cin >> t->name;
                       
                        cout << "\nEnter Phone: ";
                        cin >> t->phone;
                       
                        cout << "\nEnter Advance Payment: ";
                        cin >> t->payment_advance;
                        t->status = 1;
                        cout << "\n Customer Checked-in Successfully..";
                        
                        // Push the check-in details onto the stack
                        checkInStack.push(*t);
                        
                        
                        _getch();
                        main_Fun();
                    }
                }
                else {
                    check = 1;
                }
                t = t->next;
            }
            if (check == 1) {
                cout << "\nRoom not found!";
                _getch();
                main_Fun();
            }
        }
        else {
            cout << "Room is not available please add first! ";
            _getch();
            main_Fun();
        }
    }
	void getAvailRoom(){
			if(hotel==NULL){
				cout<<"\nRooms add first.";
				_getch();
				main_Fun();
			}
			else{
				int check = 0;
				Node *temp = hotel;
				while(temp!=NULL){
					if(temp->status==0){
						cout<<"\n===================================";
						cout<<"\nRoom Number: \t"<<temp->rmno;
						cout<<"\nType AC/Non-AC (A/N): "<<temp->ac;
						cout<<"\nType Comfort (S/N): "<<temp->type;
						cout<<"\nType Size (B/S): "<<temp->stype;
						cout<<"\nRent: "<<temp->rent;
						cout<<"\n===================================";
						
					}
					else{
						check = 1;
					}
					temp = temp->next;
				}
				if(check==1){
					cout<<"\nAll rooms are reserved";
					_getch();
					main_Fun();
				}
						_getch();
						main_Fun();
			}
		}
	
	
    void checkOut(int roomNum) {
        Node* t = hotel;
        if (t == NULL) {
            cout << "\nNot Found.";
            _getch();
            main_Fun();
        }
        else {
            while (t != NULL) {
                if (t->status == 1 && t->rmno == roomNum) {
                    int days;
                    cout << "\nEnter Number of Days:\t";
                    cin >> days;
                    int bill = days * t->rent;
                    cout << "\n\t######## CheckOut Details ########\n";
                    cout << "\nCustomer Name : " << t->name;
                    cout << "\nRoom Number : " << t->rmno;
                    cout << "\nPhone : " << t->phone;
                    cout << "\nTotal Amount Due : " << bill << " /";
                    cout << "\nAdvance Paid: " << t->payment_advance << " /";
                    cout << "\n*** Total Payable: " << bill - t->payment_advance << "/ only";
                    t->status = 0;
                    
                    // Enqueue the room number for check-out
                    checkOutQueue.push(roomNum);
                    
                    _getch();
                }
                t = t->next;
            }
        }
    }

 	void guestSummaryReport(){
			Node *t =hotel;
			if(t==NULL){
				cout<<"\n No Guest in Hotel !!";
				_getch();
				main_Fun();
			}
			else{
				while(t!=NULL){
					if(t->status==1){
						cout<<"\n Customer First Name : "<<t->name;
						cout<<"\n Room Number : "<<t->rmno;
						cout<<"\n Address (only city) : "<<t->address;
						cout<<"\n Phone : "<<t->phone;
						cout<<"\n---------------------------------------";	
					}
					t = t->next;
				}
				_getch();
				main_Fun();
			}
		}

    void main_Fun() {
        int opt;
        do {
            system("cls");
            cout << "######## Hotel Management #########\n";
            cout << "\n1. Manage Rooms";
            cout << "\n2. Check-In Room";
            cout << "\n3. Available Rooms";
            cout << "\n4. Check-Out Room";
            cout << "\n5. Guest Summary Report";
            cout << "\n6. Search Room";
            cout << "\n7. Sort Rooms";
            cout << "\n8. Exit";
            cout << "\n\nEnter Option: ";
            cin >> opt;

            switch (opt) {
            case 1:
                manageRooms();
                break;
            case 2:
                checkIn();
                break;
            case 3: //Available Rooms
                getAvailRoom();
                break;
           
            case 4: //Check-Out Room
                cout << "Enter Room Number : ";
                cin >> rmNo;
                checkOut(rmNo);
                break;
            case 5:	 //Guest Summary Report
                guestSummaryReport();
                break;

            case 6: // Search Room
               {
			 cout << "Enter Room Number to Search: ";
                cin >> rmNo;
                Node* searchedRoom = linearSearch(rmNo);
                if (searchedRoom != NULL) {
                    cout << "\nRoom Found!\n";
                    displayRoomDetails(searchedRoom);
                } else {
                    cout << "\nRoom not found!\n";
                }
            }
                _getch();
                break;

            case 7: // Sort Rooms
               {
			 bubbleSort();
                cout << "\nRooms Sorted Successfully!\n";}
                _getch();
                break;

            case 8: //Exit
                cout << "\nTHANK YOU! FOR USING SOFTWARE";
                exit(0);
                break;
            default:
                cout << "\nPlease Enter correct option";
                break;
            }

        } while (true);
    }

    // Function to display room details
    void displayRoomDetails(Node* room) {
        cout << "\n===================================";
        cout << "\nRoom Number: \t" << room->rmno;
        cout << "\nType AC/Non-AC (A/N): " << room->ac;
        cout << "\nType Comfort (S/N): " << room->type;
        cout << "\nType Size (B/S): " << room->stype;
        cout << "\nRent: " << room->rent;
        cout << "\n===================================\n";
    }
};

int main() {
    Hotel obj;
    obj.main_Fun(); // calling main fun
    return 0;
}
