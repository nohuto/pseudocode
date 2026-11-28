/*
 * XREFs of sub_1800EA270 @ 0x1800EA270
 * Callers:
 *     sub_1800EA240 @ 0x1800EA240 (sub_1800EA240.c)
 * Callees:
 *     sub_1800EA2AC @ 0x1800EA2AC (sub_1800EA2AC.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

LPVOID __fastcall sub_1800EA270(LPVOID lpMem, char a2)
{
  sub_1800EA2AC();
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
