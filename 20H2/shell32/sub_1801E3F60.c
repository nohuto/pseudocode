/*
 * XREFs of sub_1801E3F60 @ 0x1801E3F60
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_1801E38E0 @ 0x1801E38E0 (sub_1801E38E0.c)
 */

LPVOID __fastcall sub_1801E3F60(LPVOID lpMem, char a2)
{
  sub_1801E38E0((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
