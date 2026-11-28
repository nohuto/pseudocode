/*
 * XREFs of sub_1803DCA10 @ 0x1803DCA10
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_1803DBFDC @ 0x1803DBFDC (sub_1803DBFDC.c)
 */

LPVOID __fastcall sub_1803DCA10(LPVOID lpMem, char a2)
{
  sub_1803DBFDC((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
