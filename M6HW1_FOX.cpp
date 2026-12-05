// CSC 134
// M6HW1 - GOLD
// Ian Fox
// 12-4-2026
#include <iostream>
#include <iomanip>
#include <cmath>
#include <ctime>
using namespace std;
void Bedroom(int code);
void Kitchen(int code);
void LivingRoom(int code);
void ExitDoor(int code);

int keyUnlock = 0;
int codeUnlock = 0;
int hasKey = 0;


int main() {
    // code randomizer
    int seed = time(0);
    srand (seed);
    const int MAX = 9000;
    int code = rand() % MAX + 1000;    
    cout << "You awake inside the bedroom of an unknown building... ESCAPE!" << endl;
    Bedroom(code);
    cout << "Thanks for playing!" << endl;
    return 0; 
}

void Bedroom(int code){
    cout << endl;
    int option;
    cout << "You are inside the bedroom, what will you do?" << endl;
    cout << "1: Move into living room." << endl;
    cout << "2: Inspect room." << endl;
    cin >> option; 
    if (1 == option){
        LivingRoom(code);
    }
    else if(2 == option){
        cout << "You find a sheet of paper inside a drawer with the code " << code << " printed on it." << endl;
        Bedroom(code);
    }    
    else{
        cout << "That's not a valid choice, please try again." << endl;
        cin.ignore();
        Bedroom(code);
    }
}

void LivingRoom(int code){
    cout << endl;
    int option;
    cout << "You are inside the living room, what will you do?" << endl;
    cout << "1: Move into bedroom." << endl;
    cout << "2: Move into the kitchen." << endl;
    cout << "3: Go to the exit door." << endl;
    cout << "4: Inspect room." << endl;
    cin >> option; 
    if (1 == option){
        Bedroom(code);
    }
    else if(2 == option){
        Kitchen(code);
    }    
    else if(3 == option ){
        ExitDoor(code);
    }
    else if(4 == option ){
        cout << "You peek out a barred window and see a tree walking about." << endl;
        LivingRoom(code);
    }
    else{
        cout << "That's not a valid choice, please try again." << endl;
        cin.ignore();
        LivingRoom(code);
    }
}

void Kitchen(int code){
    cout << endl;
    int option;
    cout << "You are inside the kitchen, what will you do?" << endl;
    cout << "1: Move into living room." << endl;
    cout << "2: Inspect room." << endl;
    cin >> option; 
    if (1 == option){
        LivingRoom(code);
    }
    else if(2 == option){
        if (hasKey == 0){
            cout << "You find a key inside a cupboard and grab it." << endl;
            hasKey = 1;
        }
        else{
            cout << "Nothing else useful here." << endl;
        }
        Kitchen(code);
    }    
    else{
        cout << "That's not a valid choice, please try again." << endl;
        cin.ignore();
        Kitchen(code);
    }
}

void ExitDoor(int code){
    cout << endl;
    int option;
    cout << "You are at the exit door." << endl;
    if(keyUnlock == 0){
        cout << "The door's knob will not turn, you see a keyhole on the knob." << endl;
    }
    if(codeUnlock == 0){
        cout << "A 4 digit padlock sits on the door." << endl;
    }
    cout << "What will you do?" << endl;

    cout << "1: Go to living room." << endl;
    cout << "2: Unlock the door." << endl;
    cout << "3: Unlock the padlock." << endl;
    cout << "4: Open the door." << endl;
    cin >> option; 
    if (1 == option){
        LivingRoom(code);
    }
    else if(2 == option){
        if(keyUnlock == 0){
            if(hasKey == 1){
            cout << "The key slots into the door and you hear a click." << endl;
            keyUnlock = 1;
            ExitDoor(code);
        }
        else{
            cout << "You have no key." << endl;
            ExitDoor(code);
        }
        }
        else{
            cout << "The door is already unlocked." << endl;
            ExitDoor(code);
        }
    }
    else if(3 == option){
        if(codeUnlock == 0){
            int enterCode;
        cout << "Enter a code: ";
        cin >> enterCode;
        if(enterCode == code){
            cout << "You input the code and slide the padlock off the door" << endl;
            codeUnlock = 1;
            ExitDoor(code);
        }
        else{
            cout << "The code did not work." << endl;
            ExitDoor(code);
        }
        }
        else{
            cout << "The padlock has already been removed." << endl;
            ExitDoor(code);
        }
    }  
    else if(4 == option){
        if(codeUnlock == 1 && keyUnlock == 1){
            cout << "The door slides open, you exit the apartment." << endl;
            cout << "YOU WIN!" << endl;
        }
        else{
            cout << "The door is locked silly! You can't leave yet." << endl;
            ExitDoor(code);
        }
    }      
    else{
        cout << "That's not a valid choice, please try again." << endl;
        cin.ignore();
        ExitDoor(code);
    }
}

