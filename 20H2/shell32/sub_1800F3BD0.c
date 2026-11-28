/*
 * XREFs of sub_1800F3BD0 @ 0x1800F3BD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800F3C04 @ 0x1800F3C04 (sub_1800F3C04.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

LPVOID __fastcall sub_1800F3BD0(LPVOID lpMem, char a2)
{
  sub_1800F3C04();
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
