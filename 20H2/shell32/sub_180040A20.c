/*
 * XREFs of sub_180040A20 @ 0x180040A20
 * Callers:
 *     <none>
 * Callees:
 *     sub_180040A5C @ 0x180040A5C (sub_180040A5C.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

LPVOID __fastcall sub_180040A20(LPVOID lpMem, char a2)
{
  sub_180040A5C();
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
