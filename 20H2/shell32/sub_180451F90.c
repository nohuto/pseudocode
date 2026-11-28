/*
 * XREFs of sub_180451F90 @ 0x180451F90
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_180451D08 @ 0x180451D08 (sub_180451D08.c)
 */

LPVOID __fastcall sub_180451F90(LPVOID lpMem, char a2)
{
  sub_180451D08((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
