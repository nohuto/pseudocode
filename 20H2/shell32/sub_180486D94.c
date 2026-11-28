/*
 * XREFs of sub_180486D94 @ 0x180486D94
 * Callers:
 *     sub_180486E1C @ 0x180486E1C (sub_180486E1C.c)
 * Callees:
 *     sub_180062A10 @ 0x180062A10 (sub_180062A10.c)
 */

__int64 __fastcall sub_180486D94(__int64 a1, __int64 a2, __int64 a3, char **a4)
{
  unsigned int v5; // edx
  const WCHAR *v6; // r10
  const WCHAR *v7; // r8
  const WCHAR *v8; // rax
  unsigned __int64 v9; // r9
  __int64 v11; // [rsp+20h] [rbp-18h]

  v5 = -2147467259;
  *a4 = 0LL;
  v6 = &pszStart;
  if ( *(int *)(a1 + 132) >= 120 )
  {
    v7 = *(const WCHAR **)(a1 + 168);
    v8 = &pszStart;
    if ( v7 )
      v8 = *(const WCHAR **)(a1 + 168);
    if ( *v8 )
    {
      v9 = -1LL;
      do
        ++v9;
      while ( v7[v9] );
      return (unsigned int)sub_180062A10(a1, 2147500037LL, v7, v9, v11, a4);
    }
  }
  v7 = *(const WCHAR **)(a1 + 160);
  if ( v7 )
    v6 = *(const WCHAR **)(a1 + 160);
  if ( *v6 )
  {
    v9 = -1LL;
    do
      ++v9;
    while ( v7[v9] );
    return (unsigned int)sub_180062A10(a1, 2147500037LL, v7, v9, v11, a4);
  }
  return v5;
}
