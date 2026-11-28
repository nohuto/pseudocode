/*
 * XREFs of sub_1802EA660 @ 0x1802EA660
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_1802EA478 @ 0x1802EA478 (sub_1802EA478.c)
 */

LPVOID __fastcall sub_1802EA660(LPVOID lpMem, char a2)
{
  sub_1802EA478((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
