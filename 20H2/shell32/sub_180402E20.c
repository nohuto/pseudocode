/*
 * XREFs of sub_180402E20 @ 0x180402E20
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_180402B9C @ 0x180402B9C (sub_180402B9C.c)
 */

LPVOID __fastcall sub_180402E20(LPVOID lpMem, char a2)
{
  sub_180402B9C((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
