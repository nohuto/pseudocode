/*
 * XREFs of sub_1802AA7A0 @ 0x1802AA7A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_1802AA6CC @ 0x1802AA6CC (sub_1802AA6CC.c)
 */

LPVOID __fastcall sub_1802AA7A0(LPVOID lpMem, char a2)
{
  sub_1802AA6CC((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
