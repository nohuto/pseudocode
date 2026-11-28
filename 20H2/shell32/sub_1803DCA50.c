/*
 * XREFs of sub_1803DCA50 @ 0x1803DCA50
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_1803DC1AC @ 0x1803DC1AC (sub_1803DC1AC.c)
 */

LPVOID __fastcall sub_1803DCA50(LPVOID lpMem, char a2)
{
  sub_1803DC1AC((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
