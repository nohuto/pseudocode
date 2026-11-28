/*
 * XREFs of sub_180347820 @ 0x180347820
 * Callers:
 *     sub_18034B808 @ 0x18034B808 (sub_18034B808.c)
 * Callees:
 *     sub_180062A10 @ 0x180062A10 (sub_180062A10.c)
 */

__int64 __fastcall sub_180347820(__int64 a1, char **a2)
{
  const WCHAR *v2; // r8
  __int64 result; // rax
  unsigned __int64 v4; // r9
  __int64 v5; // [rsp+20h] [rbp-18h]

  *a2 = 0LL;
  v2 = *(const WCHAR **)(a1 + 64);
  result = 1LL;
  if ( v2 )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( v2[v4] );
    return sub_180062A10(a1, (__int64)a2, v2, v4, v5, a2);
  }
  return result;
}
