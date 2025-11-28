#include <optional>
#include <SFML/Graphics.hpp>
#include <SFML/Window/VideoMode.hpp>

int main()
{
  sf::VideoMode desktop = sf::VideoMode::getDesktopMode();
  unsigned int width = desktop.size.x;
  unsigned int height = desktop.size.y;

  sf::RenderWindow window(sf::VideoMode({width, height}), "lightkeeper");

  const sf::Font font("/Users/tristangory/Projects/cppgame/dragnel-font/Dragnel.ttf");
  sf::Text titleText(font, "Lightkeeper", 100);
  sf::Text playText(font, "Play", 50);
  sf::Text settingsText(font, "Settings", 50);
  sf::Text quitText(font, "Quit", 50);
  sf::RectangleShape underline(sf::Vector2f(400.f, 5.f));
  underline.setFillColor(sf::Color::White);

  int underlinePos = 1;

  underline.setPosition({100.f, 260.f});

  titleText.setPosition({100.f, 50.f});
  playText.setPosition({100.f, 200.f});
  settingsText.setPosition({100.f, 280.f});
  quitText.setPosition({100.f, 360.f});

  while (window.isOpen())
  {
    while (const std::optional event = window.pollEvent())
    {
      if (event->is<sf::Event::Closed>())
      {
        window.close();
      }

      if (sf::Keyboard::isKeyPressed(sf::Keyboard::Key::Down))
      {
        underlinePos++;
        if (underlinePos > 3)
        {
          underlinePos = 1;
        }
      }
      else if (sf::Keyboard::isKeyPressed(sf::Keyboard::Key::Up))
      {
        underlinePos--;
        if (underlinePos < 1)
          underlinePos = 3;
      }
    }

    window.clear();

    window.draw(titleText);
    window.draw(playText);
    window.draw(settingsText);
    window.draw(quitText);
    window.draw(underline);

    window.display();
  }

  return 0;
}