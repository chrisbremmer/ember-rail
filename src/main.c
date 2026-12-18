#include <gb/gb.h>
#include <gb/cgb.h>
#include <stdint.h>

/* Ember Rail.  All signs, scores and medals live for this ride only. */
typedef uint8_t U;
typedef uint16_t W;
#define NIGHT RGB(2,3,7)
#define CREAM RGB(31,30,25)
#define GOLD RGB(31,23,7)
#define MINT RGB(7,30,25)
const W railpal[]={
 NIGHT, RGB(7,7,13),GOLD,CREAM,
 RGB(23,6,11),RGB(31,12,10), RGB(31,19,12), CREAM,
 RGB(31,14,10),RGB(31,21,11),RGB(31,29,18),RGB(19,5,10),
 RGB(31,18,10),RGB(21,6,11),RGB(13,5,11),RGB(5,4,10),
 RGB(4,4,9), RGB(6,6,12), RGB(10,9,16), RGB(30,16,7),
 RGB(3,3,7), RGB(10,7,12), RGB(19,10,11), RGB(31,21,11),
 NIGHT, RGB(13,6,9), RGB(31,9,6), GOLD,
 NIGHT, RGB(3,8,13), RGB(10,23,27), MINT
};
const W alpine[]={
 RGB(9,6,18),RGB(17,10,21),RGB(25,13,19),CREAM,
 RGB(21,11,21),RGB(27,14,18),RGB(31,27,19),RGB(12,7,16),
 RGB(29,16,17),RGB(16,9,19),RGB(8,8,16),RGB(3,4,8)
};
const W delta[]={
 RGB(1,9,17),RGB(2,14,19),RGB(4,22,24),CREAM,
 RGB(4,19,23),RGB(10,25,24),RGB(28,30,20),RGB(1,10,15),
 RGB(14,28,24),RGB(2,16,18),RGB(1,10,15),RGB(1,4,9)
};
const W objpal[]={
 0,NIGHT,RGB(31,7,3),RGB(31,26,11),
 0,NIGHT,RGB(31,18,2),RGB(31,31,22),
 0,NIGHT,RGB(3,20,25),RGB(20,31,29),
 0,NIGHT,RGB(31,5,11),RGB(31,27,24),
 0,NIGHT,RGB(17,11,16),CREAM,
 0,NIGHT,RGB(30,4,5),RGB(31,21,12),
 0,RGB(6,7,15),RGB(27,18,21),CREAM,
 0,NIGHT,RGB(5,30,21),RGB(31,31,28)
};

const U valley[]={
0,0,0,0,0,0,0,0,0,255,255,0,255,16,255,0,
0,0,0,0,0,0,0,0,127,128,255,0,252,3,255,0,
0,0,0,0,0,0,4,4,255,0,255,0,0,255,255,0,
0,0,0,0,0,0,0,0,255,0,255,0,0,255,255,0,
0,0,0,0,0,0,0,0,255,0,255,0,7,248,255,0,
0,0,128,128,0,0,0,0,240,15,254,1,255,0,255,0,
0,0,0,0,0,0,0,0,15,240,0,255,192,63,255,0,
0,0,0,0,0,0,0,0,255,0,0,255,0,255,255,0,
0,0,0,0,0,0,0,0,255,1,255,0,3,252,255,0,
0,0,0,0,0,0,0,0,255,0,255,0,255,0,255,0,
0,0,0,0,4,4,0,0,95,0,191,0,255,0,255,0,
0,0,0,0,0,0,0,0,255,0,255,0,95,1,191,0,
0,0,0,0,0,0,0,0,127,1,255,3,255,7,255,7,
0,0,0,0,31,31,127,127,255,255,255,255,255,255,255,255,
0,0,0,0,192,192,240,240,255,252,255,254,255,255,255,255,
0,0,0,0,0,0,0,0,255,0,255,0,255,0,255,0,
0,0,128,128,0,0,0,0,255,0,252,3,192,63,255,0,
0,0,0,0,0,0,0,0,255,0,7,248,0,255,224,31,
0,0,0,0,0,0,2,2,255,0,255,0,3,252,0,255,
0,0,0,0,0,0,0,0,255,0,255,0,255,0,0,255,
0,0,0,0,63,0,255,0,255,0,255,0,255,0,255,0,
0,0,0,0,254,0,255,0,255,0,255,0,255,0,255,0,
0,0,0,0,0,0,255,0,255,0,255,0,255,0,255,0,
0,0,0,0,0,0,159,0,255,0,255,1,255,3,255,7,
0,0,0,0,0,0,255,0,255,248,255,252,255,252,255,255,
0,0,0,0,0,0,0,0,255,0,255,0,255,0,255,128,
0,0,0,0,0,0,0,0,255,0,255,0,255,1,255,1,
0,0,0,0,0,0,0,0,255,0,255,0,255,192,255,192,
0,0,0,0,0,0,0,0,255,0,255,0,255,0,255,0,
0,0,0,0,0,0,127,0,255,0,255,0,255,0,255,0,
0,0,0,0,0,0,255,0,255,0,255,0,255,0,255,0,
0,0,0,0,0,0,224,0,255,0,255,0,255,0,255,0,
0,15,0,15,0,31,0,0,224,31,224,31,255,0,224,31,
0,255,0,255,0,255,0,0,0,255,0,255,255,0,0,255,
0,255,0,255,0,255,0,0,0,255,0,255,255,0,0,255,
0,128,0,128,0,192,0,0,63,192,63,192,255,0,63,192,
0,0,0,0,0,0,0,0,255,0,255,0,255,0,255,0,
0,0,0,0,0,0,0,0,255,0,255,0,255,0,255,7,
0,0,0,0,0,0,31,31,255,63,255,127,255,255,255,255,
0,0,0,0,0,0,0,0,255,128,255,192,255,240,255,252,
1,1,1,1,7,1,47,1,255,3,255,129,255,131,255,131,
0,0,0,0,0,0,0,0,240,128,248,0,255,128,240,143,
0,0,0,0,0,0,0,0,7,24,2,125,0,255,4,255,
31,0,127,0,127,0,255,0,255,0,255,0,63,192,15,240,
255,0,255,0,255,0,255,0,255,0,255,0,255,0,255,0,
192,0,224,0,241,0,255,0,255,0,255,0,255,32,255,32,
31,0,63,0,127,0,255,0,255,0,255,0,255,0,255,0,
252,0,254,0,255,0,255,0,255,0,255,0,255,0,255,0,
0,0,0,0,64,0,240,0,248,0,255,0,255,0,255,0,
0,0,0,0,0,0,0,0,1,0,7,0,159,0,255,0,
0,0,0,0,124,0,254,0,255,0,255,0,255,0,255,0,
0,0,0,0,0,0,0,0,0,0,128,0,240,0,248,0,
0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,
0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,
0,0,0,0,0,0,0,0,0,0,0,0,128,128,128,128,
0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,
0,0,0,0,0,0,1,0,3,0,15,0,55,8,3,60,
15,0,31,0,255,0,255,0,255,0,255,0,255,0,255,0,
255,0,255,0,255,0,255,32,255,32,255,32,255,32,255,112,
252,0,255,2,255,2,255,2,255,2,255,7,242,15,7,255,
255,135,255,199,255,135,239,223,207,255,239,255,239,255,255,255,
192,255,196,255,196,255,196,255,228,255,238,255,228,255,238,255,
4,255,4,255,4,255,14,255,4,255,46,255,46,255,63,255,
5,250,0,255,0,255,0,255,0,255,1,255,3,255,39,255,
255,0,127,128,31,225,11,247,7,255,15,255,159,255,219,251,
255,248,255,32,255,32,223,128,255,224,255,224,247,232,97,127,
255,0,255,0,255,0,255,0,255,0,255,0,255,128,224,223,
255,0,255,0,255,0,255,0,255,0,255,0,255,0,225,62,
255,0,255,1,255,1,255,1,255,129,255,131,255,129,131,255,
255,0,255,0,255,0,255,0,254,1,246,137,144,127,144,255,
255,0,255,0,252,3,192,63,0,255,0,255,0,255,0,255,
252,0,255,0,255,0,31,224,27,228,0,255,0,255,2,255,
0,0,0,0,206,0,255,0,255,0,127,128,63,192,1,255,
3,3,0,0,115,0,255,0,255,2,255,7,255,15,127,159,
224,224,128,128,156,128,127,1,255,131,255,135,255,143,219,251,
1,0,3,0,224,143,224,223,224,255,240,255,248,255,216,223,
0,255,8,255,8,255,8,255,8,255,28,255,8,255,92,255,
127,128,31,224,15,240,4,251,0,255,128,255,128,255,137,255,
252,35,248,119,240,127,248,255,248,255,248,255,249,255,253,255,
71,255,79,255,79,255,79,255,239,255,95,255,255,255,255,255,
255,255,255,255,255,255,255,255,255,255,255,255,255,255,255,255,
254,255,255,255,255,255,255,255,255,255,255,255,255,255,255,255,
63,255,127,255,63,255,127,255,255,255,255,255,255,255,255,255,
47,255,63,255,59,251,251,251,255,255,255,255,255,255,255,255,
251,251,255,255,191,191,191,191,255,255,255,255,255,255,255,255,
99,127,231,255,231,255,230,254,238,254,255,255,255,255,255,255,
224,255,240,255,241,255,179,191,190,190,254,254,255,255,255,255,
113,255,248,255,253,255,255,255,251,251,251,251,255,255,255,255,
203,255,143,255,207,255,207,255,255,255,255,255,255,255,255,255,
144,255,208,255,248,255,208,255,249,255,255,255,255,255,255,255,
128,255,128,255,128,255,128,255,243,255,255,255,255,255,255,255,
2,255,2,255,2,255,7,255,231,255,255,255,255,255,255,255,
3,255,7,255,15,255,31,255,219,251,251,251,255,255,255,255,
159,255,218,250,250,250,255,255,127,127,127,127,255,255,255,255,
219,251,223,255,223,255,223,255,255,255,255,255,255,255,255,255,
216,223,249,255,251,255,255,255,253,253,253,253,255,255,255,255,
252,255,255,255,254,255,255,255,255,255,255,255,255,255,255,255,
137,255,201,255,137,255,223,255,251,255,255,255,255,255,255,255,
253,255,253,255,255,255,255,255,255,255,255,255,255,255,255,255,
255,255,255,255,255,255,255,255,255,255,255,255,255,255,255,255
};

const U face[]={
0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,
56,56,108,108,108,108,124,124,108,108,108,108,108,108,0,0,
120,120,108,108,108,108,120,120,108,108,108,108,120,120,0,0,
60,60,96,96,96,96,96,96,96,96,96,96,60,60,0,0,
120,120,108,108,108,108,108,108,108,108,108,108,120,120,0,0,
124,124,96,96,96,96,120,120,96,96,96,96,124,124,0,0,
124,124,96,96,96,96,120,120,96,96,96,96,96,96,0,0,
60,60,96,96,96,96,108,108,108,108,108,108,60,60,0,0,
108,108,108,108,108,108,124,124,108,108,108,108,108,108,0,0,
120,120,48,48,48,48,48,48,48,48,48,48,120,120,0,0,
60,60,12,12,12,12,12,12,12,12,108,108,56,56,0,0,
108,108,108,108,120,120,112,112,120,120,108,108,108,108,0,0,
96,96,96,96,96,96,96,96,96,96,96,96,124,124,0,0,
68,68,108,108,124,124,124,124,108,108,108,108,108,108,0,0,
108,108,108,108,124,124,124,124,124,124,108,108,108,108,0,0,
56,56,108,108,108,108,108,108,108,108,108,108,56,56,0,0,
120,120,108,108,108,108,120,120,96,96,96,96,96,96,0,0,
56,56,108,108,108,108,108,108,108,108,120,120,60,60,0,0,
120,120,108,108,108,108,120,120,108,108,108,108,108,108,0,0,
60,60,96,96,96,96,56,56,12,12,12,12,120,120,0,0,
124,124,48,48,48,48,48,48,48,48,48,48,48,48,0,0,
108,108,108,108,108,108,108,108,108,108,108,108,56,56,0,0,
108,108,108,108,108,108,108,108,108,108,56,56,16,16,0,0,
108,108,108,108,108,108,124,124,124,124,124,124,40,40,0,0,
108,108,108,108,56,56,16,16,56,56,108,108,108,108,0,0,
108,108,108,108,108,108,56,56,48,48,48,48,48,48,0,0,
124,124,12,12,24,24,48,48,96,96,96,96,124,124,0,0,
56,56,108,108,108,108,108,108,108,108,108,108,56,56,0,0,
48,48,112,112,48,48,48,48,48,48,48,48,120,120,0,0,
120,120,12,12,12,12,56,56,96,96,96,96,124,124,0,0,
120,120,12,12,12,12,56,56,12,12,12,12,120,120,0,0,
24,24,56,56,120,120,88,88,124,124,24,24,24,24,0,0,
124,124,96,96,96,96,120,120,12,12,12,12,120,120,0,0,
56,56,96,96,96,96,120,120,108,108,108,108,56,56,0,0,
124,124,12,12,12,12,24,24,48,48,48,48,48,48,0,0,
56,56,108,108,108,108,56,56,108,108,108,108,56,56,0,0,
56,56,108,108,108,108,60,60,12,12,12,12,56,56,0,0,
48,48,48,48,48,48,48,48,48,48,0,0,48,48,0,0,
0,0,16,16,16,16,124,124,16,16,16,16,0,0,0,0,
0,0,0,0,0,0,124,124,0,0,0,0,0,0,0,0,
4,4,4,4,8,8,16,16,32,32,64,64,64,64,0,0,
0,0,0,0,0,0,0,0,0,0,48,48,48,48,0,0,
56,56,76,76,12,12,24,24,16,16,0,0,16,16,0,0,
0,0,48,48,48,48,0,0,48,48,48,48,0,0,0,0,
64,64,96,96,112,112,120,120,112,112,96,96,64,64,0,0,
4,4,12,12,28,28,60,60,28,28,12,12,4,4,0,0,
24,24,48,48,48,48,124,124,24,24,24,24,48,48,0,0,
0,0,40,40,124,124,124,124,124,124,56,56,16,16,0,0,
16,16,84,84,56,56,124,124,56,56,84,84,16,16,0,0,
16,16,56,56,124,124,16,16,16,16,16,16,16,16,0,0
};
const char letters[]=" ABCDEFGHIJKLMNOPQRSTUVWXYZ0123456789!+-/.?:><@#*^";
const U mast[]={
63,63,63,63,63,60,63,60,62,60,62,60,63,63,63,63,
240,240,240,240,248,0,248,0,0,0,0,0,192,192,192,192,
48,48,48,48,60,60,60,60,63,63,63,63,63,63,63,63,
48,48,48,48,248,240,248,240,248,240,248,240,248,240,248,240,
63,63,63,63,63,60,63,60,62,60,62,60,63,63,63,63,
192,192,192,192,240,240,240,240,248,240,248,240,248,192,248,192,
63,63,63,63,63,60,63,60,62,60,62,60,63,63,63,63,
240,240,240,240,248,0,248,0,0,0,0,0,192,192,192,192,
63,63,63,63,63,60,63,60,62,60,62,60,63,63,63,63,
192,192,192,192,240,240,240,240,248,240,248,240,248,192,248,192,
0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,
0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,
63,63,63,63,63,60,63,60,62,60,62,60,63,63,63,63,
192,192,192,192,240,240,240,240,248,240,248,240,248,192,248,192,
15,15,15,15,63,60,63,60,62,60,62,60,63,63,63,63,
192,192,192,192,240,240,240,240,248,240,248,240,248,240,248,240,
63,63,63,63,31,15,31,15,15,15,15,15,15,15,15,15,
192,192,192,192,224,0,224,0,128,0,128,0,128,0,128,0,
60,60,60,60,62,60,62,60,62,60,62,60,62,60,62,60,
0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,
63,60,3,60,2,60,2,60,0,63,0,63,31,0,31,0,
224,0,224,0,0,0,0,0,0,240,0,240,248,0,248,0,
63,60,3,60,2,60,2,60,2,60,2,60,30,0,30,0,
248,240,8,240,8,240,8,240,8,240,8,240,120,0,120,0,
63,60,3,60,2,60,2,60,0,63,0,63,31,0,31,0,
240,240,0,240,8,240,8,240,56,192,56,192,224,0,224,0,
63,60,3,60,2,60,2,60,0,63,0,63,31,0,31,0,
224,0,224,0,0,0,0,0,0,240,0,240,248,0,248,0,
63,60,3,60,2,60,2,60,2,60,2,60,30,0,30,0,
240,240,0,240,8,240,8,240,8,240,8,240,120,0,120,0,
0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,
0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,
63,60,3,60,2,60,2,60,2,60,2,60,30,0,30,0,
240,240,0,240,8,240,8,240,8,240,8,240,120,0,120,0,
63,60,3,60,2,60,2,60,2,60,2,60,30,0,30,0,
248,240,8,240,8,240,8,240,8,240,8,240,120,0,120,0,
15,15,0,15,0,15,0,15,0,63,0,63,31,0,31,0,
128,0,128,0,128,0,128,0,0,192,0,192,224,0,224,0,
62,60,2,60,2,60,2,60,0,63,0,63,31,0,31,0,
0,0,0,0,0,0,0,0,0,240,0,240,248,0,248,0
};

const U stock[]={
255,0,255,126,66,60,127,56,127,43,124,43,69,58,253,58,
133,122,255,127,223,32,113,14,106,63,64,63,49,14,31,0,
62,0,62,28,34,28,180,8,254,0,251,252,7,250,7,250,
7,248,253,254,61,194,205,50,149,122,135,122,207,48,56,0,
255,0,255,126,66,60,127,56,127,43,124,43,69,58,253,58,
133,122,255,127,223,32,113,14,96,63,79,63,49,14,31,0,
62,0,62,28,34,28,180,8,254,0,251,252,7,250,7,250,
7,248,253,254,61,194,205,50,133,122,119,250,207,48,56,0,
7,0,31,1,25,15,27,15,27,15,24,15,25,15,24,15,
31,0,127,0,127,63,72,55,200,55,127,0,42,28,28,0,
224,0,248,128,152,240,8,240,200,240,200,240,136,240,24,240,
248,0,254,0,254,252,18,236,19,236,254,0,84,56,56,0,
1,0,7,1,10,7,21,14,63,0,91,61,101,58,74,55,
127,0,127,0,127,63,72,55,200,55,127,0,42,28,28,0,
224,0,184,224,8,240,252,0,226,252,2,252,230,24,26,228,
254,0,254,0,254,252,18,236,19,236,254,0,84,56,56,0,
30,0,61,30,120,63,112,63,64,63,32,31,16,15,8,7,
4,3,127,0,127,63,72,55,200,55,127,0,42,28,28,0,
120,0,132,120,2,252,2,252,2,252,4,248,8,240,16,224,
32,192,254,0,254,252,18,236,19,236,254,0,84,56,56,0,
127,0,127,63,71,63,71,63,127,0,48,0,48,0,127,0,
127,63,71,63,71,63,127,0,40,16,40,16,118,8,126,0,
254,0,254,252,14,252,14,252,254,0,12,0,12,0,254,0,
254,252,14,252,14,252,254,0,20,8,20,8,110,16,126,0,
7,3,207,71,239,103,255,127,248,127,115,124,119,59,55,58,
247,250,247,251,243,124,120,31,15,15,31,31,63,60,124,0,
30,0,126,62,252,252,248,248,30,248,207,62,239,223,239,95,
238,92,238,220,207,62,31,254,247,246,243,226,241,224,224,192,
25,8,31,29,63,29,63,31,184,159,243,252,247,251,247,122,
247,122,119,27,115,124,248,255,255,127,127,7,7,7,7,6,
240,112,224,224,252,224,255,254,31,255,206,62,238,216,239,94,
239,94,239,223,207,63,29,249,252,248,252,184,252,184,152,16,
1,0,3,1,7,3,9,7,17,15,33,31,127,1,9,7,
9,7,9,7,8,7,15,0,7,3,4,3,4,3,7,0,
128,0,192,128,224,192,144,224,136,240,132,248,254,128,144,224,
144,224,144,224,16,224,240,0,224,192,32,192,32,192,224,0,
60,0,126,60,255,126,255,126,93,62,34,28,28,0,0,0,
0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,
0,0,0,0,0,0,28,0,62,28,58,28,28,0,0,0,
0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,
16,16,16,16,56,56,254,254,56,56,16,16,16,16,0,0,
0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,
0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,
0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0
};

const U tracks[]={
255,255,0,255,102,24,60,0,0,0,0,0,0,0,0,0,
0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,
152,96,76,48,38,24,19,12,9,6,4,3,2,1,1,0,
255,0,153,102,153,102,255,0,153,102,153,102,255,0,255,0,
189,66,189,126,165,126,189,66,189,66,189,66,129,126,189,66,
0,0,0,0,8,8,0,0,0,0,0,0,0,0,0,0,
255,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,
255,255,0,0,0,0,0,0,0,0,0,0,0,0,0,0
};


enum { TITLE, RIDE, FORK, CRASH, WIN, PAUSED };
enum { TRACK, CELL, COAL, HEART, WALL, SAW };
enum { WEST, PEAK, BAY };
#define ART 52
#define LOGO 152
#define RAIL 192
#define ORE 12
#define LOVE 16
#define POST 20
#define BLADE 24
#define SIGN 32
#define CLOUD 36
#define STAR 40
#define FLIPX 32
#define FLIPY 64
#define ROWS 12
const U approach[][3]={
 {HEART,COAL,TRACK},
 {SAW,WALL,COAL},
 {WALL,HEART,SAW},
 {SAW,SAW,SAW}
};
const U summit[][3]={
 {WALL,SAW,COAL},
 {SAW,SAW,WALL},
 {WALL,HEART,SAW},
 {COAL,WALL,WALL},
 {WALL,SAW,SAW},
 {SAW,WALL,COAL},
 {HEART,WALL,SAW},
 {SAW,SAW,WALL}
};
const U deltaRun[][3]={
 {WALL,WALL,HEART},
 {HEART,WALL,WALL},
 {SAW,WALL,SAW},
 {WALL,SAW,HEART},
 {COAL,SAW,WALL},
 {WALL,WALL,SAW},
 {SAW,WALL,SAW},
 {WALL,SAW,WALL}
};
const U pacer[]={0,1,2,3,5,4};
U state,gate,path,lane,wagons[3],length,shield,medals,losses;
U xgate,held,edge,frame,beep,vibe,burst,fx,fy,hop,choice,throttle;
W express;
U ytrain[4],buffer[32],attrs[32],phase,subnote,notes,speed;
const char *reason;
volatile U travel;

void top(void){SCX_REG=0;}
void bottom(void){SCX_REG=travel;}

void tone(W n,U envelope){
 NR10_REG=0;
 NR11_REG=0x80;
 NR12_REG=envelope;
 NR13_REG=(U)n;
 NR14_REG=0x80|(n>>8);
}
void hiss(U rate,U amp){
 NR41_REG=0;
 NR42_REG=amp;
 NR43_REG=rate;
 NR44_REG=0x80;
}
const W pitch[]={1046,1205,1298,1379,1485,1547,1627,1673,1714,1767,1798,1837,1860,1881,1907};
const U tune[]={
 0,5,7,5, 9,7,5,4, 2,6,8,6, 10,8,6,5,
 3,8,10,8, 11,10,8,6, 4,9,7,6, 5,4,2,4,
 0,7,9,7, 10,9,7,5, 2,8,10,8, 12,10,8,7,
 3,6,8,10, 11,10,8,6, 4,7,9,7, 6,4,2,4
};
const U fanfare[]={5,7,9,10,12,10,12,14};
void music(void){
 W hz;
 if(beep){
  if(beep==6)tone(pitch[notes],0x82);
  beep--;
 }
 if(state==PAUSED || state==CRASH)return;
 if(state==WIN && phase<8){
  if(!(frame&7))tone(pitch[fanfare[phase++]],0xa3);
  return;
 }
 if(!subnote){
  hz=pitch[tune[phase]];
  NR21_REG=phase&3?0x40:0x80;
  NR22_REG=phase&3?0x51:0x72;
  NR23_REG=(U)hz;
  NR24_REG=(hz>>8)|0x80;
  if(!beep && !(phase&1) && state==RIDE)hiss(0x32,0x31);
  phase=(phase+1)&63;
  subnote=state==RIDE?(path==BAY?7:9):13;
 }
 subnote--;
}
void ring(U a,U b){
 tone(pitch[a],0x92);notes=b;beep=12;
}

/* The upper panorama stays still. A single LCD interrupt moves the trestle. */
const W curtain[]={
 NIGHT,NIGHT,NIGHT,NIGHT,NIGHT,NIGHT,NIGHT,NIGHT,
 NIGHT,NIGHT,NIGHT,NIGHT,NIGHT,NIGHT,NIGHT,NIGHT,
 NIGHT,NIGHT,NIGHT,NIGHT,NIGHT,NIGHT,NIGHT,NIGHT,
 NIGHT,NIGHT,NIGHT,NIGHT,NIGHT,NIGHT,NIGHT,NIGHT
};
void paper(void){
 HIDE_SPRITES;
 set_bkg_palette(0,8,curtain);
 HIDE_WIN;
 travel=0;
 SCX_REG=0;
 {U k;for(k=0;k<40;k++)hide_sprite(k);}
 fill_bkg_rect(0,0,32,18,0);
 VBK_REG=1;
 fill_bkg_rect(0,0,32,18,0);
 VBK_REG=0;
}
void show(void){
 if(LCDC_REG&0x80)vsync();
 set_bkg_palette(0,8,railpal);
 if(path==PEAK)set_bkg_palette(1,3,alpine);
 if(path==BAY)set_bkg_palette(1,3,delta);
 SHOW_SPRITES;
 SHOW_BKG;
 DISPLAY_ON;
}
U symbol(char ch){
 U n;
 for(n=0;n<50;n++)if(letters[n]==ch)return n;
 return 0;
}
void line(U y,const char *s,U col){
 U n=0,i=0;
 while(s[n] && n<20)n++;
 while(i<20)buffer[i++]=0;
 i=(20-n)>>1;
 while(n--){buffer[i++]=symbol(*s++);}
 set_bkg_tiles(0,y,20,1,buffer);
 VBK_REG=1;
 fill_bkg_rect(0,y,20,1,col);
 VBK_REG=0;
}
void panel(U row,const char *s,U col){
 U i=0,n=0;
 while(s[n]&&n<20)n++;
 while(i<20){buffer[i]=0;attrs[i++]=col;}
 i=(20-n)>>1;
 while(n--)buffer[i++]=symbol(*s++);
 set_win_tiles(0,row,20,1,buffer);
 VBK_REG=1;
 set_win_tiles(0,row,20,1,attrs);
 VBK_REG=0;
}
void art(U row){
 U i,j,k=ART;
 for(j=0;j<5;j++){
  for(i=0;i<20;i++)buffer[i]=k++;
  set_bkg_tiles(0,row+j,20,1,buffer);
  VBK_REG=1;
  fill_bkg_rect(0,row+j,20,1,j<2?j+1:3);
  VBK_REG=0;
 }
}
void bridge(U row){
 U j,i,p;
 for(j=0;j<3;j++){
  for(i=0;i<32;i++){
   p=i&7;
   if(j==0){
    buffer[i]=RAIL+((p==3||p==4)?(i&8?3:4):(p==1||p==6)?2:1);
    attrs[i]=(p==6)?4+FLIPX:4;
   }else if(j==1){
    buffer[i]=RAIL+((p==3||p==4)?3:(p==2||p==5)?2:1);
    attrs[i]=(p==5)?4+FLIPX:4;
   }else{
    buffer[i]=RAIL;
    attrs[i]=5;
   }
  }
  set_bkg_tiles(0,row+j,32,1,buffer);
  VBK_REG=1;
  set_bkg_tiles(0,row+j,32,1,attrs);
  VBK_REG=0;
 }
}
void title(void){
 U i;
 state=TITLE;path=WEST;
 paper();
 line(0,"*  LAST LIGHT CO.  *",7);
 for(i=0;i<20;i++)buffer[i]=LOGO+i;
 set_bkg_tiles(0,2,20,1,buffer);
 for(i=0;i<20;i++)buffer[i]+=20;
 set_bkg_tiles(0,3,20,1,buffer);
 VBK_REG=1;
 fill_bkg_rect(0,2,20,2,6);
 VBK_REG=0;
 art(4);
 bridge(9);
 line(12,medals&1?"* SUMMIT  @ + #    *":"  SUMMIT  @ + #     ",6);
 line(13,medals&2?"* DELTA   PAY @  ##*":"  DELTA   PAY @  ## ",7);
 line(15,"START   RIDE OUT",0);
 line(17,"A   HOW TO PLAY",6);
 length=3;wagons[0]=CELL;wagons[1]=HEART;wagons[2]=COAL;
 ytrain[0]=ytrain[1]=ytrain[2]=ytrain[3]=72;
 shield=hop=burst=0;
 show();
}
void tips(void){
 state=PAUSED;
 paper();
 line(0,"*  ENGINE SCHOOL  *",6);
 line(2,"UP DOWN CHANGE RAIL",0);
 line(3,"DODGE RED BARRIERS",0);
 line(1,"RIGHT  EXPRESS SPEED",7);
 line(5,"SAW CUTS LEFT CAR",6);
 line(6,"NO CAR? YOU CRASH",0);
 line(8,"A  LEFT CAR TO FRONT",0);
 line(9,"B  BURN LEFT COAL",7);
 line(10,"BLOCKS TWO SAWS",7);
 line(12,"@  BATTERY   #  MED",6);
 line(13,"SUMMIT NEEDS BOTH",0);
 line(14,"DELTA PAY @ BRING ##",0);
 line(15,"KEEP COAL FOR DELTA",7);
 line(16,"START  RIDE",7);
 line(17,"SELECT  TITLE",6);
 show();
}

void hud(void){
 const char *str=path==WEST?"FORK @  GUARD0 01/12":path==PEAK?"PEAK @# GUARD0 01/12":"BAY  ## GUARD0 01/12";
 U i,g=gate+1;
 for(i=0;i<20;i++){
  buffer[i]=symbol(str[i]);
  attrs[i]=i<8?(path==BAY?7:6):i<14&&shield?7:0;
 }
 buffer[13]=27+shield;
 if(g>9){buffer[15]=28;g-=10;}
 buffer[16]=27+g;
 set_bkg_tiles(0,0,20,1,buffer);
 VBK_REG=1;
 set_bkg_tiles(0,0,20,1,attrs);
 VBK_REG=0;
}
U has(U type);
void tip(void){
 if(shield)panel(2,"SAW GUARD ACTIVE",7);
 else if(length && wagons[length-1]==COAL)panel(2,"B READY  +2 GUARD",6);
 else if(has(COAL))panel(2,"CYCLE COAL TO LEFT",6);
 else if(gate==0)panel(2,"BLUE COAL  +2 GUARD",0);
 else panel(2,"HOLD RIGHT  EXPRESS",0);
}
void hint(void){
 if(state==FORK){
  panel(0,choice==PEAK?"> SUMMIT   KEEP @ #":"  SUMMIT   KEEP @ #",choice==PEAK?6:0);
  panel(1,choice==BAY?"> DELTA  PAY @   ##":"  DELTA  PAY @   ##",choice==BAY?7:0);
  if(choice==BAY && !has(COAL))panel(2,"NEED COAL  UP SUMMIT",6);
  else panel(2,"UP DOWN   A ACCEPT",0);
  return;
 }
 if(gate==0)panel(0,"UP DOWN  PICK A RAIL",6);
 else if(gate==1)panel(0,"DODGE RED BARRIERS",6);
 else if(gate==2)panel(0,"KEEP COAL FOR DELTA",6);
 else if(gate==3)panel(0,"SAW CUTS LEFT CAR",6);
 else if(gate==4)panel(0,path==PEAK?"SUMMIT NEEDS @ + #":"DELTA NEEDS ##",7);
 else if(gate==11)panel(0,"LAST CUT  CHECK LEFT",6);
 else panel(0,path==PEAK?"SUMMIT NEEDS @ + #":"DELTA NEEDS ##",0);
 panel(1,"A CYCLE  B BURN COAL",7);
 tip();
}
void notice(const char *s,U c){
 panel(2,s,c);
 vibe=30;
}
void road(void){
 U i;
 paper();
 art(1);
 bridge(6);bridge(9);bridge(12);
 hud();
 hint();
 move_win(7,120);
 SHOW_WIN;
 for(i=0;i<4;i++)ytrain[i]=48+lane*24;
 show();
}
void start(void){
 state=RIDE;
 gate=path=losses=shield=vibe=burst=hop=0;
 express=0;
 speed=phase=subnote=0;
 lane=length=1;wagons[0]=CELL;
 xgate=162;road();ring(5,10);
}
void turnout(void){
 state=FORK;choice=PEAK;
 vibe=0;lane=0;
 hint();ring(8,12);
}
U has(U type){
 U n,i=0;
 for(n=0;n<length;n++)if(wagons[n]==type)i++;
 return i;
}
void end(U won,const char *message){
 U i;
 state=won?WIN:CRASH;
 paper();
 line(0,won?"*  SPECIAL DELIVERY":"*  SERVICE HALTED  *",won?7:6);
 line(2,message,0);
 art(4);bridge(9);
 for(i=0;i<4;i++)ytrain[i]=72;
 burst=hop=beep=0;
 if(won){
  medals|=path;
  if(express>=240 && !losses)line(12,"* PERFECT EXPRESS *",6);
  else line(12,losses?"TOWN SAVED":"PERFECT  ZERO CUTS",6);
  line(13,medals==3?"BOTH TOWNS SAVED!":path==PEAK?"TRY THE DELTA LINE":"TRY THE SUMMIT LINE",7);
  phase=0;
 }else{
  line(12,reason,6);
  line(13,"A  READ THE GUIDE",7);
  hiss(0x64,0xb4);tone(650,0x95);
 }
 line(15,"START  RIDE AGAIN",0);
 line(17,"SELECT  TITLE",6);
 show();
}
void cut(U car){
 fx=61-16*length;
 fy=ytrain[length];
 burst=15;
 length--;
 if(car==COAL){
  shield=2;hud();notice("BOILER ON  2 GUARDS",7);
  hiss(0x36,0xa2);ring(8,13);
 }
}
void rotate(void){
 U i,j;
 if(length<2){notice("PICK UP MORE CARS",6);tone(920,0x61);return;}
 j=wagons[length-1];
 for(i=length-1;i>0;i--)wagons[i]=wagons[i-1];
 wagons[0]=j;hop=9;ring(6,8);
 notice("LEFT CAR TO FRONT",0);
}
void stoke(void){
 if(!length||wagons[length-1]!=COAL){
  notice("NEED LEFT COAL",6);tone(802,0x51);return;
 }
 if(shield){
  notice("GUARD STILL ACTIVE",7);tone(1080,0x51);return;
 }
 cut(COAL);
}
void choose(void){
 U i;
 if(!has(CELL)){reason="SAVE YOUR BATTERY";end(0,"NO POWER AT FORK");return;}
 if(edge&J_UP){choice=PEAK;lane=0;hint();ring(7,9);}
 if(edge&J_DOWN){choice=BAY;lane=2;hint();ring(5,7);}
 if(!(edge&(J_A|J_START)))return;
 if(choice==BAY&&!has(COAL)){ring(2,0);return;}
 path=choice;
 if(path==BAY){
  for(i=0;i<length;i++)if(wagons[i]==CELL)break;
  length--;
  for(;i<length;i++)wagons[i]=wagons[i+1];
 }
 state=RIDE;xgate=162;
 if(path==PEAK)set_bkg_palette(1,3,alpine);
 else set_bkg_palette(1,3,delta);
 hud();hint();ring(9,14);notice(path==PEAK?"SUNSET SUMMIT":"BRIDGE POWERED!",7);
}
const U *nextRow(void){
 if(gate<4)return approach[gate];
 if(path==PEAK)return summit[gate-4];
 return deltaRun[gate-4];
}
void cross(void){
 U obj=nextRow()[lane];
 burst=12;fx=72;fy=52+24*lane;
 if(obj==WALL){
  reason="SWITCH RAILS EARLY";end(0,"HIT A BARRIER");return;
 }
 if(obj==SAW){
  if(shield){
   shield--;notice("GUARD BLOCKED SAW",7);ring(10,12);hiss(0x25,0x82);
  }else if(length){
   obj=wagons[length-1];cut(0);losses++;
   hiss(0x48,0x92);ring(4,0);
   if(obj==CELL){reason="USE COAL OR ROTATE";end(0,"BATTERY LOST!");return;}
   notice(obj==HEART?"SAW TOOK A MED CAR":"SAW TOOK YOUR COAL",6);
  }else{reason="KEEP A CAR OR GUARD";end(0,"SAW HIT ENGINE");return;}
 }else if(obj){
  if(length<3){
   wagons[length++]=obj;hop=10;
   notice(obj==HEART?"+ MED CAR":"+ COAL  B TO BURN",7);ring(9,13);
  }else{
   notice("FULL  3 CARS MAX",6);tone(880,0x62);
  }
 }else{burst=0;}
 gate++;
 if(gate==ROWS){
  if(has(HEART)<(path==BAY?2:1)){reason=path==BAY?"BRING TWO MED CARS":"BRING ONE MED CAR";end(0,"SHORT OF MEDICINE");}
  else end(1,path==PEAK?"SUMMIT LIGHTS UP!":"DELTA FEVER CURED!");
  return;
 }
 xgate=162;
 hud();
 if(gate==4){turnout();return;}
 if(vibe){
  if(gate==1)panel(0,"DODGE RED BARRIERS",6);
  else if(gate==2)panel(0,"KEEP COAL FOR DELTA",6);
  else if(gate==3)panel(0,"SAW CUTS LEFT CAR",6);
  else if(gate==11)panel(0,"LAST CUT  CHECK LEFT",6);
  else panel(0,path==PEAK?"SUMMIT NEEDS @ + #":"DELTA NEEDS ##",0);
 }else hint();
}
void ride(void){
 if(edge&J_SELECT){start();return;}
 if(edge&J_START){tips();return;}
 if(vibe&&!--vibe)tip();
 if((edge&(J_UP|J_DOWN))||!speed){
  if((held&J_UP)&&lane){lane--;tone(1680,0x51);}
  else if((held&J_DOWN)&&lane<2){lane++;tone(1440,0x51);}
  speed=14;
 }else speed--;
 if(edge&J_A)rotate();
 if(edge&J_B)stoke();
 throttle=(path==BAY && !(frame&3))?2:1;
 if(held&J_RIGHT){throttle++;express++;}
 xgate-=throttle;
 if(xgate<=68)cross();
}

U slot;
void part(U x,U y,U id,U color){
 set_sprite_tile(slot,id);set_sprite_prop(slot,color);move_sprite(slot,x+8,y+16);slot++;
}
void sprite(U x,U y,U id,U color){
 part(x,y,id,color);part(x+8,y,id+2,color);
}
void rolling(void){
 U x,i,j,offset;
 if(state==RIDE||state==FORK){
  for(i=4;i;i--){
   j=i-1;
   if(j==0){
    if(lane==0)offset=48;
    else if(lane==1)offset=72;
    else offset=96;
   }else offset=ytrain[j-1];
   if(ytrain[j]<offset)ytrain[j]+=4;
   else if(ytrain[j]>offset)ytrain[j]-=4;
  }
 }
 x=(state==TITLE||state==WIN||state==CRASH)?72+8*length:52;
 sprite(x,ytrain[0],(frame&4)?4:0,shield?7:0);
 for(i=0;i<length;i++){
  x-=16;
  j=wagons[i];
  sprite(x,ytrain[i+1]-(hop&&i==0?3:0),4+j*4,j);
 }
 if(state==RIDE){
  const U *r=nextRow();
  for(i=0;i<3;i++){
   j=r[i];
   if(j)sprite(xgate,48+24*i,j==SAW?(frame&4?BLADE:BLADE+4):4+j*4,pacer[j]);
  }
 }
 if(state==FORK){
  sprite(119,48,SIGN,choice==PEAK?1:4);
  sprite(119,96,SIGN,(choice==BAY?7:4)|FLIPY);
 }
 x=(state==TITLE||state==WIN||state==CRASH)?80+8*length:60;
 if(state!=CRASH){
  for(i=0;i<2;i++){
   j=(frame+12*i)%24;
   part(x-j,ytrain[0]-8-(j>>1),j>11?CLOUD+2:CLOUD,6);
  }
 }
 if(state==RIDE || state==FORK){
  /* A hot tail car has a small ignition spark. */
  if(!shield && length && wagons[length-1]==COAL && (frame&8))
   part(57-16*length,ytrain[length]-8,STAR,1);
 }
 if(state==TITLE||state==WIN){
  i=(frame>>4)&7;
  if(frame&8)part(18*i+10,33+(i&1)*13,STAR,1);
 }
 if(burst){
  j=15-burst;
  part(fx+j,fy-j,STAR,1);
  part(fx-j,fy-(j>>1),STAR,7);
  part(fx,fy+j,STAR,1);
  burst--;
 }
 if(hop)hop--;
 if(state==WIN){
  for(i=0;i<8;i++){
   j=(frame+17*i)%64;
   part(8+19*i,30+j,STAR,i&1?7:1);
  }
 }
}
void main(void){
 U k,old,paused=0;
 cpu_fast();
 DISPLAY_OFF;
 set_sprite_palette(0,8,objpal);
 set_sprite_data(0,44,stock);
 set_bkg_data(0,50,face);
 set_bkg_data(ART,100,valley);
 set_bkg_data(LOGO,40,mast);
 set_bkg_data(RAIL,8,tracks);
 SPRITES_8x16;
 NR52_REG=0x80;NR50_REG=0x77;NR51_REG=0xff;
 STAT_REG=0x40;
 LYC_REG=47;
 add_VBL(top);add_LCD(bottom);
 set_interrupts(VBL_IFLAG|LCD_IFLAG);
 title();
 for(;;){
  vsync();
  frame++;
  old=held;held=joypad();edge=held&~old;
  if(state==TITLE||state==WIN||state==CRASH){
   if(edge&J_START)start();
   else if(edge&J_SELECT)title();
   else if(edge&J_A){paused=0;tips();}
  }else if(state==PAUSED){
   if(edge&J_SELECT){paused=0;title();}
   else if(edge&(J_START|J_A)){
    if(paused){state=RIDE;road();paused=0;}else start();
   }
  }else if(state==FORK){
   if(edge&J_SELECT)start();else choose();
  }else{
   ride();
   if(state==PAUSED){paused=1;line(16,"START  RESUME",7);}
  }
  if(state==RIDE)travel+=throttle;
  slot=0;
  if(state!=PAUSED)rolling();
  for(k=slot;k<40;k++)hide_sprite(k);
  music();
 }
}
