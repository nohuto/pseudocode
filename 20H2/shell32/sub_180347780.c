/*
 * XREFs of sub_180347780 @ 0x180347780
 * Callers:
 *     <none>
 * Callees:
 *     sub_180062A10 @ 0x180062A10 (sub_180062A10.c)
 */

__int64 __fastcall sub_180347780(__int64 a1, char **a2)
{
  const WCHAR *v2; // r8
  unsigned __int64 v3; // r9
  __int64 v5; // [rsp+20h] [rbp-18h]

  v2 = *(const WCHAR **)(a1 + 128);
  v3 = -1LL;
  do
    ++v3;
  while ( v2[v3] );
  return sub_180062A10(a1, (__int64)a2, v2, v3, v5, a2);
}
