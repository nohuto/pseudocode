/*
 * XREFs of sub_1803F7B30 @ 0x1803F7B30
 * Callers:
 *     <none>
 * Callees:
 *     sub_180062A10 @ 0x180062A10 (sub_180062A10.c)
 */

__int64 __fastcall sub_1803F7B30(__int64 a1, char **a2)
{
  const WCHAR *v3; // r8
  unsigned __int64 v4; // r9
  __int64 v5; // [rsp+20h] [rbp-18h]

  if ( !a2 )
    return 2147942487LL;
  v3 = &pszStart;
  if ( *(_QWORD *)(a1 + 32) )
    v3 = *(const WCHAR **)(a1 + 32);
  v4 = -1LL;
  do
    ++v4;
  while ( v3[v4] );
  return sub_180062A10(a1, (__int64)a2, v3, v4, v5, a2);
}
