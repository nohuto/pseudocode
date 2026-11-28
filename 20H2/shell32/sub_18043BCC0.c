/*
 * XREFs of sub_18043BCC0 @ 0x18043BCC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800A5018 @ 0x1800A5018 (sub_1800A5018.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

LPVOID __fastcall sub_18043BCC0(LPVOID lpMem, char a2)
{
  sub_1800A5018((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
