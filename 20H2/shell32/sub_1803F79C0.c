/*
 * XREFs of sub_1803F79C0 @ 0x1803F79C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180062A10 @ 0x180062A10 (sub_180062A10.c)
 *     sub_1803F8BF0 @ 0x1803F8BF0 (sub_1803F8BF0.c)
 *     sub_1803F98B4 @ 0x1803F98B4 (sub_1803F98B4.c)
 */

__int64 __fastcall sub_1803F79C0(__int64 a1, __int64 a2, char **a3)
{
  int v4; // esi
  const WCHAR *v7; // r8
  unsigned __int64 v8; // r9
  __int64 v9; // [rsp+20h] [rbp-18h]

  v4 = a2;
  if ( !a3 )
    return 2147942487LL;
  *a3 = 0LL;
  if ( *(_DWORD *)(a1 + 48) )
  {
    sub_1803F8BF0();
    return sub_1803F98B4(*(_QWORD *)(a1 + 32), v4, *(_DWORD *)(a1 + 56), *(_QWORD *)(a1 + 64), (__int64)a3);
  }
  else
  {
    v7 = &pszStart;
    if ( *(_QWORD *)(a1 + 32) )
      v7 = *(const WCHAR **)(a1 + 32);
    v8 = -1LL;
    do
      ++v8;
    while ( v7[v8] );
    return sub_180062A10(a1, a2, v7, v8, v9, a3);
  }
}
