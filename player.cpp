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

};
