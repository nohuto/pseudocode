/*
 * XREFs of sub_180452010 @ 0x180452010
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_180451D70 @ 0x180451D70 (sub_180451D70.c)
 */

LPVOID __fastcall sub_180452010(LPVOID lpMem, char a2)
{
  sub_180451D70((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
