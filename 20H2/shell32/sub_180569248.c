/*
 * XREFs of sub_180569248 @ 0x180569248
 * Callers:
 *     sub_180567D10 @ 0x180567D10 (sub_180567D10.c)
 * Callees:
 *     SHGetNameFromIDList @ 0x180024310 (SHGetNameFromIDList.c)
 *     sub_180062A10 @ 0x180062A10 (sub_180062A10.c)
 *     sub_1800687A0 @ 0x1800687A0 (sub_1800687A0.c)
 *     sub_1800A6310 @ 0x1800A6310 (sub_1800A6310.c)
 *     sub_1800A7B40 @ 0x1800A7B40 (sub_1800A7B40.c)
 */

__int64 __fastcall sub_180569248(__int64 a1, char **a2)
{
  int *v3; // rcx
  __int64 v5; // rdx
  __int64 v6; // rcx
  WCHAR *v7; // rsi
  unsigned __int64 v8; // r9
  const WCHAR *v9; // r8
  int v10; // edi
  const ITEMIDLIST *v11; // rax
  __int64 v13; // [rsp+20h] [rbp-18h]

  v3 = *(int **)(a1 + 16);
  if ( v3 && *v3 > 0 )
  {
    v7 = (WCHAR *)sub_1800A7B40(v3, 0LL);
    v8 = -1LL;
    v9 = v7 + 5;
    do
      ++v8;
    while ( v9[v8] );
    v10 = sub_180062A10(v6, v5, v9, v8, v13, a2);
    sub_1800687A0(v7);
    sub_1800A6310(*(_QWORD *)(a1 + 16), 0);
  }
  else
  {
    *a2 = 0LL;
    v11 = (const ITEMIDLIST *)sub_1800A7B40(**(int ***)(a1 + 8), *(unsigned int *)(a1 + 24));
    if ( v11 )
      v10 = SHGetNameFromIDList(v11, SIGDN_DESKTOPABSOLUTEPARSING, (PWSTR *)a2);
    else
      v10 = -2147024809;
    if ( v10 >= 0 )
      ++*(_DWORD *)(a1 + 24);
  }
  return (unsigned int)v10;
}
