/*
 * XREFs of sub_1800F4F30 @ 0x1800F4F30
 * Callers:
 *     sub_1800F4C70 @ 0x1800F4C70 (sub_1800F4C70.c)
 *     sub_1801302D0 @ 0x1801302D0 (sub_1801302D0.c)
 * Callees:
 *     sub_1800F4F6C @ 0x1800F4F6C (sub_1800F4F6C.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

LPVOID __fastcall sub_1800F4F30(LPVOID lpMem, char a2)
{
  sub_1800F4F6C();
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
