/*
 * XREFs of sub_18033AF84 @ 0x18033AF84
 * Callers:
 *     sub_180133050 @ 0x180133050 (sub_180133050.c)
 *     sub_18033B860 @ 0x18033B860 (sub_18033B860.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_18033AEA8 @ 0x18033AEA8 (sub_18033AEA8.c)
 */

LPVOID __fastcall sub_18033AF84(LPVOID lpMem, char a2)
{
  sub_18033AEA8((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
