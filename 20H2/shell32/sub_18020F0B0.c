/*
 * XREFs of sub_18020F0B0 @ 0x18020F0B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_18020EE04 @ 0x18020EE04 (sub_18020EE04.c)
 */

__int64 *__fastcall sub_18020F0B0(__int64 *lpMem, char a2)
{
  sub_18020EE04(lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
