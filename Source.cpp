#include <iostream>
#include <SFML/Graphics.hpp>

class Map {
private:
	static const int rows = 20;
	static const int cols = 40;
	static const int MAP_SIZE = 32;

	int map[rows][cols] =
	{
		{0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0},
		{0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0},
		{0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0},
		{0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0},
		{0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0},
		{0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0},
		{0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0},
		{0,0,0,0,0,0,0,4,5,5,5,6,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0},



		{13,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,4,5,5,8,6,0,0,0,0,0,0,0,0,0,0},
		{4,5,5,8,6,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,9,0,0,0,0,0,0,0,0,0,0,0},
		{0,0,0,9,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,8,0,0,0,0,0,0,0,0,0,0,0},
		{0,0,0,8,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,8,0,0,0,0,0,0,0,0,0,0,0},
		{0,0,0,8,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,8,0,0,0,0,0,0,0,0,0,0,0},
		{0,0,0,7,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,7,0,0,0,0,0,0,0,0,0,0,0},
		{1,1,1,1,1,1,1,1,1,1,11,0,0,0,9,3,3,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1},
		{2,2,2,2,2,2,2,2,2,2,10,0,0,0,8,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2},
		{2,2,2,2,2,2,2,2,2,2,10,0,0,0,8,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2},
		{2,2,2,2,2,2,2,2,2,2,10,13,0,0,7,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2},
		{2,2,2,2,2,2,2,2,2,2,12,1,1,1,1,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2},
		{2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2}
	};

	sf::Texture texture_map[15];
	sf::Sprite sprite_map;
public:
	Map() {

		if (!texture_map[1].loadFromFile("images/plitki/1 Tiles/Tile_02.png"))
		{
			std::cerr << "Ошибка загрузки!" << std::endl;
		}

		if (!texture_map[2].loadFromFile("images/plitki/1 Tiles/Tile_12.png"))
		{
			std::cerr << "Ошибка загрузки!" << std::endl;
		}
		if (!texture_map[3].loadFromFile("images/plitki/1 Tiles/Tile_20.png"))
		{
			std::cerr << "Ошибка загрузки!" << std::endl;
		}
		if (!texture_map[4].loadFromFile("images/plitki/1 Tiles/Tile_32.png"))
		{
			std::cerr << "Ошибка загрузки!" << std::endl;
		}
		if (!texture_map[5].loadFromFile("images/plitki/1 Tiles/Tile_33.png"))
		{
			std::cerr << "Ошибка загрузки!" << std::endl;
		}
		if (!texture_map[6].loadFromFile("images/plitki/1 Tiles/Tile_34.png"))
		{
			std::cerr << "Ошибка загрузки!" << std::endl;
		}
		if (!texture_map[7].loadFromFile("images/plitki/3 Objects/Ladders/1.png"))
		{
			std::cerr << "Ошибка загрузки!" << std::endl;
		}
		if (!texture_map[8].loadFromFile("images/plitki/3 Objects/Ladders/2.png"))
		{
			std::cerr << "Ошибка загрузки!" << std::endl;
		}
		if (!texture_map[9].loadFromFile("images/plitki/3 Objects/Ladders/5.png"))
		{
			std::cerr << "Ошибка загрузки!" << std::endl;
		}
		if (!texture_map[10].loadFromFile("images/plitki/1 Tiles/Tile_13.png"))
		{
			std::cerr << "Ошибка загрузки!" << std::endl;
		}
		if (!texture_map[11].loadFromFile("images/plitki/1 Tiles/Tile_03.png"))
		{
			std::cerr << "Ошибка загрузки!" << std::endl;
		}
		if (!texture_map[12].loadFromFile("images/plitki/1 Tiles/Tile_24.png"))
		{
			std::cerr << "Ошибка загрузки!" << std::endl;
		}
		if (!texture_map[13].loadFromFile("images/plitki/4 Animated objects/Chest.png"))
		{
			std::cerr << "Ошибка загрузки!" << std::endl;
		}


	}

	void draw(sf::RenderWindow &window)
	{

		for (int i = 0; i < rows; i++)
		{
			for (int j = 0; j < cols; j++)
			{
					int id = map[i][j];
					if (id == 0)
					{
						continue;
					}


					sprite_map.setTexture(texture_map[id]);


					if (id == 13 || id == 14)
					{
						
						sprite_map.setTextureRect(sf::IntRect(0, 0, 32, 32));
						
					}
					else
					{
						sprite_map.setTextureRect(sf::IntRect(0, 0, 32, 32));

					}
					float startY = 720.0f - (rows * MAP_SIZE);
					sprite_map.setPosition(j * MAP_SIZE, i * MAP_SIZE + startY);
					window.draw(sprite_map);
			}
		}
	}
	int getSize(int rows,int cols)
	{	
		if (cols >= 0 && cols < 40 && rows >= 0 && rows < 20)
		{
			return map[rows][cols];
		}
		return 0;
	}
};
class Character
{

public:
	float x = 0.0f;
	float y = 0.0f;
	float  w = 0.0f, h = 0.0f, dx = 0.0f, dy = 0.0f, speed = 0.0f;
	int dir = 0; // направление
	float CurrentFrame = 0.0f; // текущий кадр
	bool onGround = false;
	bool isAttacking = false;
	int hp = 3;
	sf::String File;
	
	sf::Texture texture;
	sf::Sprite sprite;
	Character(sf::String F, float X, float  Y, float W, float H)
	{
		File = F;
		w = W; h = H;
		x = X; y = Y;
		if (!texture.loadFromFile("images/" + File)) {
			std::cerr << "Ошибка загрузки фото!";
		}
		

		sprite.setTexture(texture);
		sprite.setOrigin(w / 2.f, h / 2.f);
		sprite.setTextureRect(sf::IntRect(w, h, w, h));
		

		
	}
	bool isWall(int blockId)
	{
		return (blockId >= 1 && blockId <= 6) || (blockId >= 10 && blockId <= 12);
	}

	void update(float time, sf::Vector2u windowSize, Map &my_map)
	{
		switch (dir)
		{
		case 0: dx = speed;  sprite.setScale(2.5f, 2.5f); break;
		case 1: dx = -speed; sprite.setScale(-2.5f, 2.5f); break;
		default: break;
		}
		if (isAttacking)
		{
			CurrentFrame += 0.004f * time;
			if (CurrentFrame > 6)
			{
				CurrentFrame -= 6;
				isAttacking = false;
			}
			sprite.setTextureRect(sf::IntRect(100 * int(CurrentFrame), 212, 100, 100));
		}
		else if (dx != 0)
		{
			CurrentFrame += 0.005f * time;
			if (CurrentFrame > 8)
			{
				CurrentFrame -= 8;
			}
			sprite.setTextureRect(sf::IntRect(100 * int(CurrentFrame), 112, 100, 100));
		}
		else
		{
			sprite.setTextureRect(sf::IntRect(100, 12, 100, 100));

		}

		

		float heroHalfWidth = 20.f;
		float heroHalfHeight = 45.f;
		float mapStarY = 720 - (20 * 32);// отсуп от верха экрана

		int center_x = int(x / 32);
		int center_y = int((y - mapStarY) / 32);
		int foot_y = int((y + heroHalfHeight - 5.f - mapStarY) / 32);
		int head_y = int((y - heroHalfHeight + 5.f - mapStarY) / 32);
		//int currentBlock = my_map.getSize(center_y, center_x)
		
		int blockCenter = my_map.getSize(center_y, center_x);
		int blockFoot = my_map.getSize(foot_y, center_x);
		//bool onLadder = (blockCenter >= 7 && blockCenter <= 9 || blockFoot >= 7 && blockFoot <= 9);
		bool onLadder = (my_map.getSize(center_y, center_x) >= 7 && my_map.getSize(center_y, center_x) <= 9 ||
			my_map.getSize(foot_y, center_x) >= 7 && my_map.getSize(foot_y, center_x) <= 9 ||
			my_map.getSize(head_y, center_x) >= 7 && my_map.getSize(head_y, center_x) <= 9);
		if (onLadder)
		{
			dy = 0; 
			onGround = true; // чтоб гравитация не включалась
			if (sf::Keyboard::isKeyPressed(sf::Keyboard::W))
			{
				dy = -0.1f;
				onGround = false;
			}
			else if (sf::Keyboard::isKeyPressed(sf::Keyboard::S))
			{
				dy = 0.1f;
			}


			if (sf::Keyboard::isKeyPressed(sf::Keyboard::D))
			{
				dir = 0; speed = 0.1f;



			}
			if (sf::Keyboard::isKeyPressed(sf::Keyboard::A))
			{
				dir = 1; speed = 0.1f;

			}
		}
		else
		{
			dy += 0.002f * time; // гравитация
		}

		
		y += dy * time;
		sprite.setPosition(x, y );

		int left_foot = int((x - heroHalfWidth + 5.f) / 32);
		int right_foot = int((x + heroHalfWidth - 5.f) / 32);

	
		if (!onLadder)
		{

			int y_roof = int((y - heroHalfHeight - mapStarY) / 32); // потолок
			if (isWall(my_map.getSize(y_roof, left_foot)) || isWall(my_map.getSize(y_roof, right_foot)))
			{
				if (dy < 0)
				{
					y = (y_roof * 32) + mapStarY + heroHalfHeight;
					dy = 0;
					//onGround = true;
				}
			}
			else
			{
				onGround = false;
			}

			int y_map = int((y + heroHalfHeight - mapStarY) / 32 ); // пол
			if (onLadder && sf::Keyboard::isKeyPressed(sf::Keyboard::S))
			{
				onGround = false;
			}
			else if (isWall(my_map.getSize(y_map, left_foot)) || isWall(my_map.getSize(y_map, right_foot)))
			{
				if (dy > 0)
				{	
					y = (y_map * 32) + mapStarY - heroHalfHeight;
					dy = 0;
					onGround = true;
				}
			}
			else
			{
				onGround = false;
			}
		}
		else
		{
			if (dy == 0)
			{
				onGround = true;
			}
		}
		

		x += dx * time;
		sprite.setPosition(x, y );
		

		int left_tile = int((x - heroHalfWidth) / 32);
		int right_tile = int((x + heroHalfWidth) / 32);
		int top_tile = int((y - heroHalfHeight - mapStarY) / 32 );
		int bottom_tile = int((y + heroHalfHeight - 5.f - mapStarY) / 32 );

		if (isWall(my_map.getSize(top_tile,left_tile)) || isWall(my_map.getSize(bottom_tile,left_tile)))
		{
			if (dx < 0)
			{
				x = (left_tile + 1) * 32 + heroHalfWidth;
			}
		}

		if (isWall(my_map.getSize(top_tile, right_tile)) || isWall(my_map.getSize(bottom_tile, right_tile)))
		{
			if (dx > 0)
			{
				x = right_tile * 32 - heroHalfWidth;
			}
		}





		if (x < heroHalfWidth)
			x = heroHalfWidth;

		if (x > windowSize.x - heroHalfWidth)
			x = windowSize.x - heroHalfWidth;

		

		speed = 0;
		sprite.setPosition(x, y + 55.f);


	}

	void setPosition(float x, float y) {
		
		sprite.setPosition(x, y);
	}

	sf::Vector2f getPosition() const {
		return sprite.getPosition();
	}

	sf::FloatRect getGlobalBounds() const {
		return sprite.getGlobalBounds();
	}

};
class Enviroment 
{
public:
	int x = 0;
	int y = 0;
	float w = 0.0f;
	float h = 0.0f;

	float wh = 0.0f;
	float wy = 0.0f;
	sf::String File;
	sf::Texture texture;
	sf::Sprite sprite;
	Enviroment(sf::String F, int X, int Y,float WH, float WY, float W, float H)
	{
		File = F;
		x = X; y = Y;
		wh = WH; wy = WY;
		if (!texture.loadFromFile("images/" + File))
		{
			std::cerr << "Ошибка загрузки окружения!";
		}
		sprite.setTexture(texture);
		sprite.setPosition(X, Y);
		sprite.setTextureRect(sf::IntRect(WY, WH, W, H));
	}
};
class AnimatedObjects 
{
public:
	sf::String File;
	sf::Texture texture;
	sf::Sprite sprite;
	int x = 0, y = 0;
	int w = 0, h = 0;
	int FrameCount = 0; // количество кадров
	float CurrentFrame = 0.0f;
	float AnimationSpeed = 0.0f;
	bool isAlive = true;
	AnimatedObjects(sf::String F, int X, int Y, int W, int H,  int FRAMECOUNT, float CURRENTFRAME)
	{
		File = F;
		x = X;  y = Y;
		w = W;  h = H;
		FrameCount = FRAMECOUNT;
		AnimationSpeed = CURRENTFRAME;
		
		if (!texture.loadFromFile("images/" + File))
		{
			std::cerr << "Ошибка загрузки картинки для анимированного объекта!";
		}
		sprite.setTexture(texture);
		sprite.setPosition(x, y);
		sprite.setTextureRect(sf::IntRect(0, 0, w, h));
	}

	void update(float time)
	{
		CurrentFrame += time * AnimationSpeed;
		if (CurrentFrame >= FrameCount)
		{
			CurrentFrame = 0;
		}
		sprite.setTextureRect(sf::IntRect(int(CurrentFrame) * w, 0, w, h));
	}
};
class Enemy
{
public:
	float x, y, dx, dy, speed;
	bool Alive = true;
	bool isDying = false;
	float startX;
	float walkRange;
	float runFrame = 0.0f;// бег
	float deathFrame = 0.0f; // смерть

	sf::Texture texture;
	sf::Sprite sprite;

	Enemy(float X, float Y)
	{
		x = X;
		startX = X;
		walkRange = 150.f;
		y = Y + 90.f;
		speed = 0.05f;
		dx = -speed;
		dy = 0;
		if (!texture.loadFromFile("images/rpg/Characters(100x100)/Orc/Orc/Orc.png"))
		{
			std::cerr << "Ошибка загрузки орка!";
		}
		sprite.setTexture(texture);
		sprite.setScale(-2.5f, 2.5f);
		sprite.setOrigin(50.f, 50.f);
		sprite.setTextureRect(sf::IntRect(100, 112, 100, 100));
	}
	sf::FloatRect getHixBox()
	{
		sf::FloatRect box = sprite.getGlobalBounds();
		box.left += 80.f;
		box.width -= 160.f;
		box.top += 50.f;
		box.height -= 100.f;
		
		return box;
	}
	void update(float time)
	{
		if (!Alive)
		{
			return;
		}
		
		if (x < 100 || x > 1100)
		{
			dx = -dx;
		}
		

		if (isDying)
		{
			deathFrame += 0.005f * time;
			if (deathFrame > 4)
			{
				Alive = false;
			}
			else
			{
			sprite.setTextureRect(sf::IntRect(100 * int(deathFrame), 500, 100, 100));

			}
		}
		else
		{
			x += dx * time;

			if (x < startX - walkRange)
			{
				x = startX - walkRange;
				dx = speed;
			}
			if (x > startX + walkRange)
			{
				x = startX + walkRange;
				dx = -speed;
			}
			sprite.setScale(dx > 0 ? 2.5f : -2.5f, 2.5f);


			runFrame += 0.005f * time;
			if (runFrame > 8)
			{
				runFrame -= 8;
			}
			sprite.setTextureRect(sf::IntRect(100 * int(runFrame), 100, 100, 100));
		}

		
		sprite.setPosition(x, y);
	}
};
//commit для проверки 2
// для новой ветки проверка

int main()
{
	setlocale(0, "");
	
	sf::RenderWindow window(sf::VideoMode::getDesktopMode(), L"MarioMax", sf::Style::Fullscreen);

	sf::View view(sf::FloatRect(0, 0, 1280, 720));
	window.setView(view);

	sf::Image icon;
	if (!icon.loadFromFile("images/assets2/icons/hat6.png"))
	{
		return 1;
	}

	window.setIcon(16, 16, icon.getPixelsPtr());

	sf::Texture bg_textures[7];
	sf::Sprite  bg_sprites[7];
	std::string names_background[7] = {
		"images/backgrounds_main/Backgrounds/BACKGROUND.png",
		"images/backgrounds_main/Backgrounds/BUSH - BACKGROUND.png",
		"images/backgrounds_main/Backgrounds/VINES - Second.png",
		"images/backgrounds_main/Backgrounds/WOODS - Fourth.png",
		"images/backgrounds_main/Backgrounds/WOODS - Third.png",
		"images/backgrounds_main/Backgrounds/WOODS - Second.png",
		"images/backgrounds_main/Backgrounds/WOODS - First.png"

	};
	for (int i = 0; i < 7; i++)
	{

		if (!bg_textures[i].loadFromFile(names_background[i]))
		{
			std::cerr << "Ошибка загрузки фона!" << std::endl;
			return 1;
		}
		bg_sprites[i].setTexture(bg_textures[i]);

		sf::Vector2u textureSize = bg_textures[i].getSize();
		sf::Vector2u windowSize = window.getSize();
		float scaleX = 1920 / textureSize.x;
		float scaleY = 1080 / textureSize.y;

		bg_sprites[i].setScale(scaleX,scaleY);
	}


	Enviroment tree("plitki/3 Objects/Ridges/4.png", 700, 471,0,0, 65, 61);
	//Enviroment flag("plitki/4 Animated objects/Flag.png", 1240, 484, 0, 0, 48, 48);
	Enviroment big_tree("plitki/3 Objects/Willows/3.png", 150, 350, 0, 0, 199, 183);
	Enviroment kust_mini("plitki/3 Objects/Bushes/3.png", 230, 290, 0, 0, 29, 15);
	Enviroment big_tree2("plitki/3 Objects/Willows/2.png", 470, 360, 0, 0, 141, 168);
	Enviroment kust_mini2("plitki/3 Objects/Bushes/8.png", 1100, 505, 0, 0, 63, 27);
	Enviroment tablicka("plitki/3 Objects/Pointers/1.png", 1170, 510, 0, 0, 16, 21);



	Character hero("rpg/Characters(100x100)/Soldier/Soldier/Soldier.png", 200, 400, 100, 100 );
	sf::Clock clock;
	Map my_map;

	AnimatedObjects flag("plitki/4 Animated objects/Flag.png", 1240, 484, 48, 48, 4, 0.004f);
	AnimatedObjects coin("plitki/4 Animated objects/Coin.png", 450, 254, 10, 10, 4, 0.004f);
	AnimatedObjects coin2("plitki/4 Animated objects/Coin.png", 400, 634, 10, 10, 4, 0.004f);
	AnimatedObjects coin3("plitki/4 Animated objects/Coin.png", 600, 504, 10, 10, 4, 0.004f);
	AnimatedObjects key("plitki/4 Animated objects/Key.png", 850, 314, 12, 8, 4, 0.004f);

	Enemy enemy(730, 420);
	
	
	

	while (window.isOpen())
	{
		float time = clock.getElapsedTime().asMicroseconds();
		clock.restart();
		time = time / 800;
		
		sf::Event event;
		while (window.pollEvent(event))
		{
			if (event.type == sf::Event::Closed)
			{
				window.close();
			}
			

			if (event.type == sf::Event::MouseButtonPressed)
			{
				if (event.mouseButton.button == sf::Mouse::Left && !hero.isAttacking)
				{
					hero.isAttacking = true;
					hero.CurrentFrame = 0;
				}
			}
		}

		if (sf::Keyboard::isKeyPressed(sf::Keyboard::D))
		{
			hero.dir = 0; hero.speed = 0.1;
		

			
		}
		if (sf::Keyboard::isKeyPressed(sf::Keyboard::A))
		{
			hero.dir = 1; hero.speed = 0.1;
			
		}
		if (sf::Keyboard::isKeyPressed(sf::Keyboard::Space))
		{
			if (hero.onGround)
			{
				hero.dy = -0.8f;
				hero.onGround = false;
			}
		}

		hero.update(time, sf::Vector2u(1280,720), my_map);
		sf::FloatRect hero_box = hero.getGlobalBounds();

		hero_box.left += 95.f;
		hero_box.width -= 190.f;

		hero_box.top += 60.f;
		hero_box.height -= 120.f;

		if (coin.isAlive)
		{
			sf::FloatRect box = coin.sprite.getGlobalBounds();

			box.left += 3.f;
			box.width -= 6.f;

			box.top += 3.f;
			box.height -= 6.f;

			if (hero_box.intersects(box))
			{
				coin.isAlive = false;

			}
		}
		if (coin2.isAlive)
		{
			sf::FloatRect box = coin2.sprite.getGlobalBounds();

			box.left += 3.f;
			box.width -= 6.f;

			box.top += 3.f;
			box.height -= 6.f;

			if (hero_box.intersects(box))
			{
				coin2.isAlive = false;

			}
		}
		if (coin3.isAlive)
		{
			sf::FloatRect box = coin3.sprite.getGlobalBounds();

			box.left += 3.f;
			box.width -= 6.f;

			box.top += 3.f;
			box.height -= 6.f;

			if (hero_box.intersects(box))
			{
				coin3.isAlive = false;

			}
		}
		if (key.isAlive)
		{
			sf::FloatRect box = key.sprite.getGlobalBounds();

			box.left += 3.f;
			box.width -= 6.f;

			box.top += 3.f;
			box.height -= 6.f;

			if (hero_box.intersects(box))
			{
				key.isAlive = false;

			}
		}
		flag.update(time);
		
		if (coin.isAlive) coin.update(time);
		if (coin2.isAlive) coin2.update(time);
		if (coin3.isAlive) coin3.update(time);
		if (key.isAlive) key.update(time);
		if (hero.isAttacking && enemy.Alive)
		{
			if (hero.sprite.getGlobalBounds().intersects(enemy.sprite.getGlobalBounds()))
			{
				enemy.isDying = true;
				enemy.deathFrame = 0.0f;
			}
		}

	
		window.clear();
		for (int i = 0; i < 7; i++)
		{
			window.draw(bg_sprites[i]);
		}
		window.draw(tree.sprite);

		window.draw(flag.sprite);


		if(coin.isAlive) window.draw(coin.sprite);
		if(coin2.isAlive) window.draw(coin2.sprite);
		if(coin3.isAlive) window.draw(coin3.sprite);
		if (key.isAlive) window.draw(key.sprite);

		window.draw(big_tree.sprite);
		window.draw(kust_mini.sprite);
		window.draw(big_tree2.sprite);
		window.draw(kust_mini2.sprite);
		window.draw(tablicka.sprite);

		my_map.draw(window);

		enemy.update(time);
		if (enemy.Alive)
		{
			window.draw(enemy.sprite);
		}

		window.draw(hero.sprite);

		window.display();
	}


	return 0;
}