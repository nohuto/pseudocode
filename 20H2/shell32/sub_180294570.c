/*
 * XREFs of sub_180294570 @ 0x180294570
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_180294464 @ 0x180294464 (sub_180294464.c)
 */

LPVOID __fastcall sub_180294570(LPVOID lpMem, char a2)
{
  sub_180294464((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
