/*
 * XREFs of sub_180225440 @ 0x180225440
 * Callers:
 *     sub_1802265A0 @ 0x1802265A0 (sub_1802265A0.c)
 *     sub_18027F010 @ 0x18027F010 (sub_18027F010.c)
 *     sub_180294E10 @ 0x180294E10 (sub_180294E10.c)
 *     sub_18029E0D0 @ 0x18029E0D0 (sub_18029E0D0.c)
 *     sub_18029E1B0 @ 0x18029E1B0 (sub_18029E1B0.c)
 *     sub_1803A6510 @ 0x1803A6510 (sub_1803A6510.c)
 *     sub_1803DEEF0 @ 0x1803DEEF0 (sub_1803DEEF0.c)
 *     sub_1803DEFC0 @ 0x1803DEFC0 (sub_1803DEFC0.c)
 *     sub_1803DF0A0 @ 0x1803DF0A0 (sub_1803DF0A0.c)
 *     sub_1803DF170 @ 0x1803DF170 (sub_1803DF170.c)
 *     sub_18049DD90 @ 0x18049DD90 (sub_18049DD90.c)
 *     sub_18055C4B0 @ 0x18055C4B0 (sub_18055C4B0.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

_DWORD *__fastcall sub_180225440(_DWORD *a1, char a2)
{
  *(_QWORD *)a1 = &off_1805A6D28;
  a1[4] = -1073741823;
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    sub_180111ECC(a1);
  return a1;
}
