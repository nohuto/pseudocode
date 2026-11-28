/*
 * XREFs of sub_18040B260 @ 0x18040B260
 * Callers:
 *     <none>
 * Callees:
 *     sub_180100274 @ 0x180100274 (sub_180100274.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

LPVOID __fastcall sub_18040B260(LPVOID lpMem, char a2)
{
  sub_180100274((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
