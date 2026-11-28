/*
 * XREFs of sub_180304DC0 @ 0x180304DC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180062A10 @ 0x180062A10 (sub_180062A10.c)
 */

__int64 __fastcall sub_180304DC0(__int64 a1, char **a2)
{
  __int64 result; // rax
  const WCHAR *v3; // r8
  unsigned __int64 v4; // r9
  __int64 v5; // [rsp+20h] [rbp-18h]

  result = 2147500037LL;
  *a2 = 0LL;
  v3 = *(const WCHAR **)(a1 + 360);
  if ( v3 && *v3 )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( v3[v4] );
    return sub_180062A10(a1, (__int64)a2, v3, v4, v5, a2);
  }
  return result;
}
