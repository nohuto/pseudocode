/*
 * XREFs of sub_18025E850 @ 0x18025E850
 * Callers:
 *     <none>
 * Callees:
 *     sub_180062A10 @ 0x180062A10 (sub_180062A10.c)
 */

__int64 __fastcall sub_18025E850(__int64 a1, __int64 a2, char **a3)
{
  const WCHAR *v4; // r8
  unsigned __int64 v5; // r9
  __int64 v7; // [rsp+20h] [rbp-18h]

  v4 = *(const WCHAR **)(*(_QWORD *)(a1 - 16) + 64LL);
  if ( !v4 )
    return 2147500037LL;
  v5 = -1LL;
  do
    ++v5;
  while ( v4[v5] );
  return sub_180062A10(a1, a2, v4, v5, v7, a3);
}
