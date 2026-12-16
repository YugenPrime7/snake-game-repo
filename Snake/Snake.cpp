
#include <iostream>
#include <vector>
#include <cstdlib>
#include <ctime>

using namespace std;

const int WIDTH = 20;
const int HEIGHT = 10;

class Game {
private:
  bool gameOver;
  vector<pair<int, int>> snake;
  pair<int, int> food;
  int score;

public:
  Game() {
    snake.push_back({ WIDTH / 2, HEIGHT / 2 });
    food = { 5, 5 };
    score = 0;
    gameOver = false;

    srand(time(0));
  }

  void Draw() {
    system("cls");

    for (int y = 0; y < HEIGHT; y++) {
      for (int x = 0; x < WIDTH; x++) {
        if (y == 0 || y == HEIGHT - 1 ||
          x == 0 || x == WIDTH - 1) {
          cout << "#";
        }
        else if (x == food.first && y == food.second) {
          cout << "*";
        }
        else {
          bool printed = false;

          for (int i = 0; i < snake.size(); i++) {
            if (snake[i].first == x &&
              snake[i].second == y) {
              cout << (i == 0 ? "O" : "o");
              printed = true;
              break;
            }
          }

          if (!printed) {
            cout << " ";
          }
        }
      }
      cout << endl;
    }

    cout << "Score: " << score << endl;
    cout << "Controls: W A S D | Q - quit" << endl;
  }

  void GenerateFood() {
    food.first = rand() % (WIDTH - 2) + 1;
    food.second = rand() % (HEIGHT - 2) + 1;
  }

  void Move(char direction) {
    pair<int, int> newHead = snake[0];

    if (direction == 'w' || direction == 'W')
      newHead.second--;
    else if (direction == 's' || direction == 'S')
      newHead.second++;
    else if (direction == 'a' || direction == 'A')
      newHead.first--;
    else if (direction == 'd' || direction == 'D')
      newHead.first++;
    else
      return;

    for (int i = 0; i < snake.size(); i++) {
      if (newHead == snake[i]) {
        gameOver = true;
        return;
      }
    }

    snake.insert(snake.begin(), newHead);

    if (newHead == food) {
      score++;
      GenerateFood();
    }
    else {
      snake.pop_back();
    }
  }

  void Run() {
    char direction;

    while (true) {
      Draw();

      cout << "Enter direction: ";
      cin >> direction;

      if (direction == 'q' || direction == 'Q')
        break;

      Move(direction);
    }
  }
};

int main() {
  Game game;
  game.Run();

  return 0;
}
