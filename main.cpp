#include <SDL2/SDL.h>

int main(int argc, char* argv[]){
    int speed = 4;
    SDL_Init(SDL_INIT_EVERYTHING);
    
    //Window
    SDL_Window *window = SDL_CreateWindow("Run", SDL_WINDOWPOS_CENTERED, SDL_WINDOWPOS_CENTERED, 680, 480, 0);
    
    //Render
    SDL_Renderer *renderer = SDL_CreateRenderer(window, -1, 0);
    
    //Polygons
    SDL_Point shape[4] = {{500, 500}, {500, 1000}, {1000, 500}, {500, 500}};
    SDL_Point shape2[4] = {{1000, 1000}, {1000, 500}, {500, 1000}, {1000, 1000}};
    
    //Rectangles
    SDL_Rect rect;
    rect.x = 500;
    rect.y = 500;
    rect.w = 500;
    rect.h = 500;
    
    //Buttons
    SDL_Rect Right;
    Right.x = 700;
    Right.y = 1700;
    Right.w = 300;
    Right.h = 300;
    
    SDL_Rect Left;
    Left.x = 100;
    Left.y = 1700;
    Left.w = 300;
    Left.h = 300;
    
    //GameRun
    bool isRightPressed = false;
    bool isLeftPressed = false;
    bool run = true;
    SDL_Event e;
    while(run){
        SDL_PollEvent(&e);
        SDL_SetRenderDrawColor(renderer, 255, 255, 255, 255);
        SDL_RenderClear(renderer);
        SDL_SetRenderDrawColor(renderer, 255, 0, 0, 255);
        SDL_RenderFillRect(renderer, &rect);
        SDL_RenderDrawLines(renderer, shape, 4);
        SDL_RenderFillRect(renderer, &Right);
        SDL_RenderFillRect(renderer, &Left);
        SDL_RenderDrawLines(renderer, shape2, 4);
        SDL_RenderPresent(renderer);
        
        if(e.type == SDL_MOUSEBUTTONDOWN){
            if(e.button.x > Right.x && e.button.x < Right.x + Right.w && e.button.y > Right.y && e.button.y < Right.y + Right.h){
                isRightPressed = true;
            }
        }
        if(isRightPressed){
            rect.x += 5;
        }
        if(e.type == SDL_MOUSEBUTTONDOWN){
            if(e.button.x > Left.x && e.button.x < Left.x + Left.w && e.button.y > Left.y && e.button.y < Left.y + Left.h){
                isLeftPressed = true;
            }
        }
        if(isLeftPressed){
            rect.x -= 5;
        }
        if(e.type == SDL_MOUSEBUTTONUP){
            isRightPressed = false;
            isLeftPressed = false;
        }
        
        if(e.type == SDL_QUIT){
            run = false;
        }
        SDL_Delay(20);
    }
    SDL_DestroyWindow(window);
    SDL_Quit();
    return 0;
}
