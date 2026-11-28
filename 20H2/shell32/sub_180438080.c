/*
 * XREFs of sub_180438080 @ 0x180438080
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_180437DEC @ 0x180437DEC (sub_180437DEC.c)
 */

LPVOID __fastcall sub_180438080(LPVOID lpMem, char a2)
{
  sub_180437DEC((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
