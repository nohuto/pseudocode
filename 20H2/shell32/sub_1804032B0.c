/*
 * XREFs of sub_1804032B0 @ 0x1804032B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180062A10 @ 0x180062A10 (sub_180062A10.c)
 */

__int64 __fastcall sub_1804032B0(__int64 a1, _DWORD *a2, char **a3)
{
  __int64 result; // rax
  const WCHAR *v5; // r8
  unsigned __int64 v6; // r9
  __int64 v7; // [rsp+20h] [rbp-18h]

  *a2 = *(_DWORD *)(a1 + 136);
  result = 0LL;
  *a3 = 0LL;
  v5 = *(const WCHAR **)(a1 + 144);
  if ( v5 )
  {
    v6 = -1LL;
    do
      ++v6;
    while ( v5[v6] );
    return sub_180062A10(a1, (__int64)a2, v5, v6, v7, a3);
  }
  return result;
}
