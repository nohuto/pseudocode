/*
 * XREFs of sub_1802466DC @ 0x1802466DC
 * Callers:
 *     sub_18012F800 @ 0x18012F800 (sub_18012F800.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_180246658 @ 0x180246658 (sub_180246658.c)
 */

LPVOID __fastcall sub_1802466DC(LPVOID lpMem, char a2)
{
  sub_180246658((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
