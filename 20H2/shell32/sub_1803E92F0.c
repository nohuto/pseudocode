/*
 * XREFs of sub_1803E92F0 @ 0x1803E92F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_1803E8F2C @ 0x1803E8F2C (sub_1803E8F2C.c)
 */

LPVOID __fastcall sub_1803E92F0(LPVOID lpMem, char a2)
{
  sub_1803E8F2C((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
