#include <iostream>
#include <SFML/Graphics.hpp>

int main() {
    sf::RenderWindow window(sf::VideoMode({800, 600}), "test", sf::State::Windowed);
    sf::CircleShape circle(100.0f);
    circle.setFillColor(sf::Color::Green);
    while(window.isOpen()) {
        while(const std::optional event = window.pollEvent()) {
            if(event->is<sf::Event::Closed>())
                window.close();
            window.clear();
            window.draw(circle);
            window.display();
        }
    }
    return 0;
}