/*
 * XREFs of sub_180413DC0 @ 0x180413DC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_180413A58 @ 0x180413A58 (sub_180413A58.c)
 */

LPVOID __fastcall sub_180413DC0(LPVOID lpMem, char a2)
{
  sub_180413A58((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
