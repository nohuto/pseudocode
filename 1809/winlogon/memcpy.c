/*
 * XREFs of memcpy @ 0x140039602
 * Callers:
 *     sub_140001880 @ 0x140001880 (sub_140001880.c)
 *     sub_140007130 @ 0x140007130 (sub_140007130.c)
 *     sub_14000DF40 @ 0x14000DF40 (sub_14000DF40.c)
 *     sub_140015B0C @ 0x140015B0C (sub_140015B0C.c)
 *     sub_140015BA0 @ 0x140015BA0 (sub_140015BA0.c)
 *     sub_140015C34 @ 0x140015C34 (sub_140015C34.c)
 *     sub_14001A220 @ 0x14001A220 (sub_14001A220.c)
 *     sub_14001C09C @ 0x14001C09C (sub_14001C09C.c)
 *     sub_140026184 @ 0x140026184 (sub_140026184.c)
 *     sub_14002A1E0 @ 0x14002A1E0 (sub_14002A1E0.c)
 *     sub_14002F280 @ 0x14002F280 (sub_14002F280.c)
 *     sub_14002FC8C @ 0x14002FC8C (sub_14002FC8C.c)
 *     sub_1400576EC @ 0x1400576EC (sub_1400576EC.c)
 *     sub_14005AA7C @ 0x14005AA7C (sub_14005AA7C.c)
 *     sub_14005F9F8 @ 0x14005F9F8 (sub_14005F9F8.c)
 *     sub_140060690 @ 0x140060690 (sub_140060690.c)
 *     sub_140064FC0 @ 0x140064FC0 (sub_140064FC0.c)
 *     sub_14006532C @ 0x14006532C (sub_14006532C.c)
 *     sub_140067D1C @ 0x140067D1C (sub_140067D1C.c)
 *     sub_140069DFC @ 0x140069DFC (sub_140069DFC.c)
 *     sub_14006C91C @ 0x14006C91C (sub_14006C91C.c)
 *     sub_14006DA5C @ 0x14006DA5C (sub_14006DA5C.c)
 *     sub_140070E9C @ 0x140070E9C (sub_140070E9C.c)
 *     sub_140073840 @ 0x140073840 (sub_140073840.c)
 *     sub_140075374 @ 0x140075374 (sub_140075374.c)
 *     sub_14007726C @ 0x14007726C (sub_14007726C.c)
 *     sub_140077EB8 @ 0x140077EB8 (sub_140077EB8.c)
 *     sub_140078480 @ 0x140078480 (sub_140078480.c)
 *     sub_1400785E8 @ 0x1400785E8 (sub_1400785E8.c)
 *     sub_1400786DC @ 0x1400786DC (sub_1400786DC.c)
 *     sub_140078864 @ 0x140078864 (sub_140078864.c)
 *     sub_14007C3B8 @ 0x14007C3B8 (sub_14007C3B8.c)
 *     sub_14007C4C0 @ 0x14007C4C0 (sub_14007C4C0.c)
 *     sub_14007D8E0 @ 0x14007D8E0 (sub_14007D8E0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void *__cdecl memcpy(void *a1, const void *Src, size_t Size)
{
  return __imp_memcpy(a1, Src, Size);
}
