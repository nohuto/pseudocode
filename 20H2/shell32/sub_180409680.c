/*
 * XREFs of sub_180409680 @ 0x180409680
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_1804094A4 @ 0x1804094A4 (sub_1804094A4.c)
 */

__int64 *__fastcall sub_180409680(__int64 *lpMem, char a2)
{
  sub_1804094A4(lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
