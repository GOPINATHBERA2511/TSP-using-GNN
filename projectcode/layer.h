#ifndef LAYER_H
#define LAYER_H

#include "neuron.h"


typedef struct layer_t
{
	int num_neu;
	struct neuron_t *neu; 
} layer;

layer create_layer(int number_of_neurons)
{
    layer lay;
	lay.num_neu = -1;
	lay.neu = (struct neuron_t *) malloc(number_of_neurons * sizeof(struct neuron_t));
	return lay;
}

#endif
