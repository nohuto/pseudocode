/*
 * XREFs of sub_1805397B0 @ 0x1805397B0
 * Callers:
 *     sub_18053943C @ 0x18053943C (sub_18053943C.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_1805396AC @ 0x1805396AC (sub_1805396AC.c)
 */

LPVOID __fastcall sub_1805397B0(LPVOID lpMem, char a2)
{
  sub_1805396AC((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
