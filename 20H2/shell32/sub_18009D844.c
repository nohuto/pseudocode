/*
 * XREFs of sub_18009D844 @ 0x18009D844
 * Callers:
 *     sub_18009D700 @ 0x18009D700 (sub_18009D700.c)
 *     sub_180106F20 @ 0x180106F20 (sub_180106F20.c)
 *     sub_180108508 @ 0x180108508 (sub_180108508.c)
 *     sub_180210E2C @ 0x180210E2C (sub_180210E2C.c)
 *     sub_180240360 @ 0x180240360 (sub_180240360.c)
 *     sub_180512C84 @ 0x180512C84 (sub_180512C84.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18009D844(const WCHAR *a1, PWSTR *a2)
{
  PWSTR v3; // rax

  v3 = StrDupW(a1);
  *a2 = v3;
  return v3 == 0LL ? 0x8007000E : 0;
}
