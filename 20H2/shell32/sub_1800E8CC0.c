/*
 * XREFs of sub_1800E8CC0 @ 0x1800E8CC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E8CF4 @ 0x1800E8CF4 (sub_1800E8CF4.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

LPVOID __fastcall sub_1800E8CC0(LPVOID lpMem, char a2)
{
  sub_1800E8CF4();
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
