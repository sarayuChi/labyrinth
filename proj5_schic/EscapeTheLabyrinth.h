#include <utility>
#include <random>
#include <set>
#include "grid.h"
#include "maze.h"
using namespace std;

/* Change constant kYourNetID to store your netID 
 *    - your submission will be manually inspected to ensure
 *      you have used the exact string that is your netID
 *    - thus, it is vital you understand what your netID is
 *    - ex: Professor Reckinger's email is scotreck@uic.edu, so
 *          Professor Reckinger's netID is scotreck     
 *    - ex: Student Sparky's email is sspark211@uic.edu, so
 *          Student Sparky's netID is sspark211 
 * WARNING: Once you've set set this constant and started 
 * exploring your maze, do NOT edit the value of kYourNetID. 
 * Changing kYourNetID will change which maze you get back, 
 * which might invalidate all your hard work!
 */
const string kYourNetID = "schic";

/* Change these constants to contain the paths out of your mazes. */
const string kPathOutOfRegularMaze = "EEESWWSWN";
const string kPathOutOfTwistyMaze = "NNNSSNNEWN";

bool isPathToFreedom(MazeCell *start, const string& moves) {
    MazeCell* curr = start;

    bool hasSpellbook = false;
    bool hasPotion = false;
    bool hasWand = false;

    if(curr->whatsHere == "Spellbook") hasSpellbook = true;
    if(curr->whatsHere == "Potion") hasPotion = true;
    if(curr->whatsHere == "Wand") hasWand = true;

    for(char move: moves){
        if(move == 'N'){
            curr = curr->north;
        }
        else if(move == 'S'){
            curr = curr->south;
        }
        else if(move == 'E'){
            curr = curr->east;
        }
        else if(move == 'W'){
            curr = curr->west;
        }
        else{
            return false;
        }

        if(curr == nullptr){
            return false;
        }

        if(curr->whatsHere == "Spellbook") hasSpellbook = true;
        if(curr->whatsHere == "Potion") hasPotion = true;
        if(curr->whatsHere == "Wand") hasWand = true;
    
        

        
    }
    
    
    
    
    return hasSpellbook && hasPotion && hasWand;
}
