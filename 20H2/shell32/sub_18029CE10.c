/*
 * XREFs of sub_18029CE10 @ 0x18029CE10
 * Callers:
 *     sub_1802A0050 @ 0x1802A0050 (sub_1802A0050.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_18043BC70 @ 0x18043BC70 (sub_18043BC70.c)
 */

LPVOID __fastcall sub_18029CE10(LPVOID lpMem, char a2)
{
  sub_18043BC70();
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
