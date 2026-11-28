/*
 * XREFs of sub_180246754 @ 0x180246754
 * Callers:
 *     sub_18012F820 @ 0x18012F820 (sub_18012F820.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_180246658 @ 0x180246658 (sub_180246658.c)
 */

LPVOID __fastcall sub_180246754(LPVOID lpMem, char a2)
{
  sub_180246658((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
