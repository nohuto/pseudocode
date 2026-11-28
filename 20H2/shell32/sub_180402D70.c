/*
 * XREFs of sub_180402D70 @ 0x180402D70
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_180402B08 @ 0x180402B08 (sub_180402B08.c)
 */

LPVOID __fastcall sub_180402D70(LPVOID lpMem, char a2)
{
  sub_180402B08((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
