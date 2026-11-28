/*
 * XREFs of sub_1804C4824 @ 0x1804C4824
 * Callers:
 *     sub_1804C9578 @ 0x1804C9578 (sub_1804C9578.c)
 * Callees:
 *     sub_180062A10 @ 0x180062A10 (sub_180062A10.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 */

__int64 __fastcall sub_1804C4824(__int64 a1, __int64 a2)
{
  const WCHAR *v2; // r8
  const WCHAR *v6; // r14
  unsigned __int64 v7; // rbx
  unsigned __int64 v8; // r9
  const WCHAR *v9; // r8
  __int64 v10; // rdx
  __int64 v11; // rcx
  int v12; // ebp
  int v13; // edx
  const WCHAR *v14; // r8
  unsigned __int64 v15; // r9
  __int64 v16; // rdx
  __int64 v17; // rcx
  char **v18; // rsi
  int v19; // ebx
  int v20; // edx
  unsigned __int64 v21; // rbx
  __int64 v22; // [rsp+20h] [rbp-28h]
  __int64 v23; // [rsp+20h] [rbp-28h]
  __int64 v24; // [rsp+20h] [rbp-28h]
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  v2 = (const WCHAR *)(a1 + 2496);
  v6 = (const WCHAR *)(a1 + 1976);
  if ( *(_WORD *)(a1 + 1976) )
  {
    v7 = -1LL;
    *(_DWORD *)a2 = 4;
    v8 = -1LL;
    v9 = (const WCHAR *)(a1 + 1188);
    do
      ++v8;
    while ( v9[v8] );
    v12 = sub_180062A10(a1, a2, v9, v8, v22, (char **)(a2 + 24));
    if ( v12 < 0 )
    {
      v13 = 672;
LABEL_8:
      sub_18006CA9C((int)retaddr, v13, (int)"shell\\shell32\\unicpp\\newmenu.cpp", v12);
      return (unsigned int)v12;
    }
    v14 = (const WCHAR *)(a1 + 1448);
    v15 = -1LL;
    do
      ++v15;
    while ( v14[v15] );
    v12 = sub_180062A10(v11, v10, v14, v15, v23, (char **)(a2 + 32));
    if ( v12 < 0 )
    {
      v13 = 673;
      goto LABEL_8;
    }
    *(_DWORD *)(a2 + 40) = *(_DWORD *)(a1 + 1968);
    *(_DWORD *)(a2 + 44) = *(_DWORD *)(a1 + 1972);
    v18 = (char **)(a2 + 8);
    do
      ++v7;
    while ( v6[v7] );
    v19 = sub_180062A10(v17, v16, v6, v7, v24, v18);
    if ( v19 < 0 )
    {
      v20 = 676;
LABEL_2:
      sub_18006CA9C((int)retaddr, v20, (int)"shell\\shell32\\unicpp\\newmenu.cpp", v19);
      return (unsigned int)v19;
    }
  }
  else
  {
    *(_DWORD *)a2 = 2;
    v21 = -1LL;
    do
      ++v21;
    while ( v2[v21] );
    v19 = sub_180062A10(a1, a2, v2, v21, v22, (char **)(a2 + 8));
    if ( v19 < 0 )
    {
      v20 = 682;
      goto LABEL_2;
    }
  }
  return 0LL;
}
