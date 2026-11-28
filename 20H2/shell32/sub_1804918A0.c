/*
 * XREFs of sub_1804918A0 @ 0x1804918A0
 * Callers:
 *     sub_180491910 @ 0x180491910 (sub_180491910.c)
 *     sub_180491960 @ 0x180491960 (sub_180491960.c)
 *     sub_1804919A0 @ 0x1804919A0 (sub_1804919A0.c)
 *     sub_180496708 @ 0x180496708 (sub_180496708.c)
 * Callees:
 *     sub_180040420 @ 0x180040420 (sub_180040420.c)
 */

int __fastcall sub_1804918A0(__int64 a1, const WCHAR *a2)
{
  unsigned __int64 v3; // r9
  int result; // eax

  if ( !a2 )
    return PSCreateMemoryPropertyStore(&stru_1805F69D8, (void **)(a1 + 24));
  v3 = -1LL;
  do
    ++v3;
  while ( a2[v3] );
  result = sub_180040420(a1, (__int64)a2, a2, v3, 1LL, (char **)(a1 + 32));
  if ( result >= 0 )
    return PSCreateMemoryPropertyStore(&stru_1805F69D8, (void **)(a1 + 24));
  return result;
}
