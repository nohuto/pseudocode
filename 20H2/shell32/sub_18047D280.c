/*
 * XREFs of sub_18047D280 @ 0x18047D280
 * Callers:
 *     <none>
 * Callees:
 *     sub_180040420 @ 0x180040420 (sub_180040420.c)
 */

__int64 __fastcall sub_18047D280(__int64 a1, const WCHAR *a2)
{
  char **v2; // rcx
  unsigned __int64 v3; // r9

  v2 = (char **)(a1 + 80);
  v3 = -1LL;
  do
    ++v3;
  while ( a2[v3] );
  return sub_180040420((__int64)v2, (__int64)a2, a2, v3, 1LL, v2);
}
