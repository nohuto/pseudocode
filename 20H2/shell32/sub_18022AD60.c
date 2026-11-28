/*
 * XREFs of sub_18022AD60 @ 0x18022AD60
 * Callers:
 *     sub_180229B70 @ 0x180229B70 (sub_180229B70.c)
 * Callees:
 *     sub_18022ACF8 @ 0x18022ACF8 (sub_18022ACF8.c)
 */

int __fastcall sub_18022AD60(const WCHAR *a1, WCHAR *a2)
{
  int result; // eax

  result = sub_18022ACF8((__int64)&xmmword_1805F49F8, a1, a2);
  if ( result < 0 )
    return sub_18022ACF8((__int64)&stru_1805F4A08, a1, a2);
  return result;
}
