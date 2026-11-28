/*
 * XREFs of sub_1800F09B0 @ 0x1800F09B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800F1250 @ 0x1800F1250 (sub_1800F1250.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

LPVOID __fastcall sub_1800F09B0(LPVOID lpMem, char a2)
{
  sub_1800F1250();
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
