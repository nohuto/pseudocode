/*
 * XREFs of sub_18001F5E8 @ 0x18001F5E8
 * Callers:
 *     sub_18001F588 @ 0x18001F588 (sub_18001F588.c)
 *     sub_18004C860 @ 0x18004C860 (sub_18004C860.c)
 * Callees:
 *     sub_18004A800 @ 0x18004A800 (sub_18004A800.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

_QWORD *__fastcall sub_18001F5E8(_QWORD *lpMem)
{
  lpMem[1] = off_18058B860;
  sub_18004A800();
  sub_180111ECC(lpMem);
  return lpMem;
}
