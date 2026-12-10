Size of union Data = 4 bytes

After assigning data.i = 65:
data.i = 65

After assigning data.f = 3.14 (data.i is now overwritten):
data.f = 3.14
data.i (corrupted) = 1078523331

After assigning data.c = 'A' (data.f is now overwritten):
data.c = A
data.f (corrupted) = 3.14
