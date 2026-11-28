/*
 * XREFs of sub_180438160 @ 0x180438160
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_180437EAC @ 0x180437EAC (sub_180437EAC.c)
 */

LPVOID __fastcall sub_180438160(LPVOID lpMem, char a2)
{
  sub_180437EAC((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
