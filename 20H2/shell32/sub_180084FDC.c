/*
 * XREFs of sub_180084FDC @ 0x180084FDC
 * Callers:
 *     sub_180084AE0 @ 0x180084AE0 (sub_180084AE0.c)
 *     sub_180084E10 @ 0x180084E10 (sub_180084E10.c)
 *     sub_1800AE664 @ 0x1800AE664 (sub_1800AE664.c)
 *     sub_18010426C @ 0x18010426C (sub_18010426C.c)
 *     sub_180109B5C @ 0x180109B5C (sub_180109B5C.c)
 *     sub_18020AFB8 @ 0x18020AFB8 (sub_18020AFB8.c)
 *     sub_1802B5DBC @ 0x1802B5DBC (sub_1802B5DBC.c)
 * Callees:
 *     sub_180069B90 @ 0x180069B90 (sub_180069B90.c)
 */

_BOOL8 __fastcall sub_180084FDC(LPVOID **a1)
{
  _BOOL8 result; // rax
  LPVOID *v3; // rcx

  result = 1LL;
  v3 = *a1;
  if ( v3 )
  {
    result = sub_180069B90(v3);
    *a1 = 0LL;
  }
  return result;
}
