/*
 * XREFs of sub_180109B20 @ 0x180109B20
 * Callers:
 *     sub_180085020 @ 0x180085020 (sub_180085020.c)
 * Callees:
 *     sub_180109B5C @ 0x180109B5C (sub_180109B5C.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

LPVOID __fastcall sub_180109B20(LPVOID lpMem, char a2)
{
  sub_180109B5C();
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
