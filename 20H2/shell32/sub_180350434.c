/*
 * XREFs of sub_180350434 @ 0x180350434
 * Callers:
 *     sub_1800FBCF4 @ 0x1800FBCF4 (sub_1800FBCF4.c)
 *     sub_180353300 @ 0x180353300 (sub_180353300.c)
 * Callees:
 *     sub_1800FB980 @ 0x1800FB980 (sub_1800FB980.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

LPVOID __fastcall sub_180350434(LPVOID lpMem)
{
  sub_1800FB980((__int64)lpMem);
  sub_180111ECC(lpMem);
  return lpMem;
}
