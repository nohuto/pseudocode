/*
 * XREFs of sub_18047C490 @ 0x18047C490
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_18047C288 @ 0x18047C288 (sub_18047C288.c)
 */

LPVOID __fastcall sub_18047C490(LPVOID lpMem, char a2)
{
  sub_18047C288((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
