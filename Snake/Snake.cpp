
#include <iostream>
#include <cstdlib>

using namespace std;

const int WIDTH = 20;
const int HEIGHT = 10;

class Game {
private:
  int x;
  int y;

public:
  Game() {
    x = WIDTH / 2;
    y = HEIGHT / 2;
  }

  void Draw() {
    system("cls");

    for (int i = 0; i < HEIGHT; i++) {
      for (int j = 0; j < WIDTH; j++) {
        if (i == 0 || i == HEIGHT - 1 ||
          j == 0 || j == WIDTH - 1) {
          cout << "#";
        }
        else if (i == y && j == x) {
          cout << "O";
        }
        else {
          cout << " ";
        }
      }
      cout << endl;
    }
  }
};

int main() {
  Game game;
  game.Draw();

  return 0;
}
