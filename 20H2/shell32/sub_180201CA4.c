/*
 * XREFs of sub_180201CA4 @ 0x180201CA4
 * Callers:
 *     sub_18012EFC0 @ 0x18012EFC0 (sub_18012EFC0.c)
 *     sub_180202770 @ 0x180202770 (sub_180202770.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_180201C18 @ 0x180201C18 (sub_180201C18.c)
 */

__int64 *__fastcall sub_180201CA4(__int64 *lpMem, char a2)
{
  sub_180201C18(lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
