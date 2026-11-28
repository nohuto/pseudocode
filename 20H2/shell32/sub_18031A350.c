/*
 * XREFs of sub_18031A350 @ 0x18031A350
 * Callers:
 *     sub_1801325F0 @ 0x1801325F0 (sub_1801325F0.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_18031A298 @ 0x18031A298 (sub_18031A298.c)
 */

LPVOID __fastcall sub_18031A350(LPVOID lpMem, char a2)
{
  sub_18031A298((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
