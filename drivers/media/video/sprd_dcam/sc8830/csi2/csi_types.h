                               
                                  
#ifndef TYPES_H_                  
#define TYPES_H_
#include <linux/types.h> 
#define BIT(n)      (1 << n)      
                                  
typedef void (*handler_t)(void *);
typedef void* (*thread_t)(void *);
                                  
#endif              
                                        
