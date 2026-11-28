/*
 * XREFs of sub_18032E718 @ 0x18032E718
 * Callers:
 *     sub_18032E420 @ 0x18032E420 (sub_18032E420.c)
 *     sub_18032EBA0 @ 0x18032EBA0 (sub_18032EBA0.c)
 *     sub_18032FEB0 @ 0x18032FEB0 (sub_18032FEB0.c)
 *     sub_180331750 @ 0x180331750 (sub_180331750.c)
 *     sub_180331B44 @ 0x180331B44 (sub_180331B44.c)
 *     sub_180334784 @ 0x180334784 (sub_180334784.c)
 *     sub_180334CDC @ 0x180334CDC (sub_180334CDC.c)
 * Callees:
 *     sub_180062A10 @ 0x180062A10 (sub_180062A10.c)
 */

__int64 __fastcall sub_18032E718(__int64 a1, __int64 a2)
{
  unsigned __int64 v2; // rsi
  unsigned __int64 v5; // r9
  const WCHAR *v6; // r8
  __int64 v7; // rdx
  __int64 v8; // rcx
  int v9; // edi
  const WCHAR *v10; // r8
  __int64 v12; // [rsp+20h] [rbp-18h]
  __int64 v13; // [rsp+20h] [rbp-18h]

  v2 = -1LL;
  *(_WORD *)(a1 + 16) = *(_WORD *)(a2 + 16);
  *(_DWORD *)(a1 + 20) = *(_DWORD *)(a2 + 20);
  v5 = -1LL;
  *(_DWORD *)(a1 + 24) = *(_DWORD *)(a2 + 24);
  v6 = *(const WCHAR **)a2;
  do
    ++v5;
  while ( v6[v5] );
  v9 = sub_180062A10(a1, a2, v6, v5, v12, (char **)a1);
  if ( v9 >= 0 )
  {
    v10 = *(const WCHAR **)(a2 + 8);
    do
      ++v2;
    while ( v10[v2] );
    v9 = sub_180062A10(v8, v7, v10, v2, v13, (char **)(a1 + 8));
    if ( v9 < 0 )
    {
      CoTaskMemFree(*(LPVOID *)a1);
      *(_QWORD *)a1 = 0LL;
    }
  }
  return (unsigned int)v9;
}
