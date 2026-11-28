/*
 * XREFs of sub_18038A874 @ 0x18038A874
 * Callers:
 *     sub_180388140 @ 0x180388140 (sub_180388140.c)
 *     sub_180388AE0 @ 0x180388AE0 (sub_180388AE0.c)
 *     sub_180388E48 @ 0x180388E48 (sub_180388E48.c)
 *     sub_180389AA4 @ 0x180389AA4 (sub_180389AA4.c)
 *     sub_18038A4C8 @ 0x18038A4C8 (sub_18038A4C8.c)
 *     sub_18038A5C4 @ 0x18038A5C4 (sub_18038A5C4.c)
 *     sub_18038A7B4 @ 0x18038A7B4 (sub_18038A7B4.c)
 * Callees:
 *     <none>
 */

unsigned __int16 *__fastcall sub_18038A874(unsigned __int16 *a1)
{
  if ( a1 && *a1 >= 0x32u && *(_DWORD *)(a1 + 3) == 587303731 && *a1 >= (unsigned __int64)a1[5] + 50 )
    return a1;
  else
    return 0LL;
}
