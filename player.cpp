#include <iostream>
#include <string>
using namespace std ;

struct player {

    string name = "Wael" ;
    int hp = 100 ;
    int dmg = 20 ;

    void doAct() {
        cout << "Player Wael performes a critical strike" << endl ;
    }

    void cheat() {
    cout << "cheat activated: HP = 999999999" << endl ;
    }

};
