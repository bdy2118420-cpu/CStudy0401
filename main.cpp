#include <iostream>
#include "SDL.h"

#pragma comment(lib, "SDL2")
#pragma comment(lib, "SDL2main")

int SDL_main(int argc, char* argv[])
{
	SDL_Init(SDL_INIT_EVERYTHING);

	SDL_Window* MyWindow = SDL_CreateWindow("Hello", 100, 100, 640, 480, SDL_WINDOW_SHOWN);

	SDL_Renderer* MyRender = SDL_CreateRenderer(MyWindow, -1, 0);

	int X = 100;
	int Y = 100;
	SDL_Event Event;
	SDL_Rect MyRect;
	int count = 0;
	while (true)
	{
		SDL_SetRenderDrawColor(MyRender, 255, 255, 255, 255);


		if (count == 20)
		{
			SDL_RenderClear(MyRender);
			count = 0;
		}
	
		SDL_SetRenderDrawColor(MyRender, 255, 10, 100, 255);
		MyRect = { X, Y, 50, 50 };
		SDL_RenderFillRect(MyRender, &MyRect);

		SDL_PollEvent(&Event);
		

		if (Event.type == SDL_KEYDOWN)
		{
			count++;
			if (Event.key.keysym.sym == SDLK_w)
			{
				Y--;
			}
			if (Event.key.keysym.sym == SDLK_s)
			{
				Y++;
			}
			if (Event.key.keysym.sym == SDLK_a)
			{
				X--;
			}
			if (Event.key.keysym.sym == SDLK_d)
			{
				X++;
			}
			if (Event.key.keysym.sym == SDLK_ESCAPE)
			{
				break;
			}
		}


		SDL_RenderPresent(MyRender);
	}

	
	SDL_DestroyWindow(MyWindow);

	SDL_DestroyRenderer(MyRender);

	SDL_Quit();

	return 0;
}