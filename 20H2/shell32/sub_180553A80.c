/*
 * XREFs of sub_180553A80 @ 0x180553A80
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_180553968 @ 0x180553968 (sub_180553968.c)
 */

LPVOID __fastcall sub_180553A80(LPVOID lpMem, char a2)
{
  sub_180553968((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
