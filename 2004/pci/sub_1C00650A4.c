/*
 * XREFs of sub_1C00650A4 @ 0x1C00650A4
 * Callers:
 *     sub_1C00659A8 @ 0x1C00659A8 (sub_1C00659A8.c)
 * Callees:
 *     sub_1C001F27C @ 0x1C001F27C (sub_1C001F27C.c)
 *     sub_1C001F324 @ 0x1C001F324 (sub_1C001F324.c)
 *     sub_1C0065318 @ 0x1C0065318 (sub_1C0065318.c)
 */

__int64 __fastcall sub_1C00650A4(__int64 a1, unsigned int *a2, char a3, unsigned int a4, _DWORD *a5, char a6)
{
  char v6; // di
  _DWORD *v7; // r14
  __int64 v8; // rbx
  unsigned __int64 v12; // rax
  unsigned int v13; // eax
  unsigned int v14; // r8d
  unsigned __int64 v15; // rdx
  __int64 v16; // r9
  unsigned __int64 v17; // rdx
  unsigned __int64 v19; // [rsp+40h] [rbp+8h] BYREF

  v6 = a6;
  v7 = (_DWORD *)(a1 + 32);
  v8 = a4;
  if ( a6 )
    v12 = sub_1C001F324((_DWORD *)(a1 + 32));
  else
    v12 = 0LL;
  v19 = v12;
  if ( a2 )
  {
    v12 = *a2;
    v19 = v12;
  }
  v13 = sub_1C001F27C(v7, v12, &v19, v6);
  v14 = v13;
  if ( !v13 || a3 && v13 < (unsigned int)v8 )
    return 3221225473LL;
  while ( 1 )
  {
    v15 = v19;
    if ( v14 >= (unsigned int)v8 )
    {
      if ( !a3 )
        goto LABEL_22;
      v16 = *a2;
      if ( !v6 )
      {
        if ( v19 == v16 )
          goto LABEL_22;
        goto LABEL_16;
      }
      if ( v14 + v19 - 1 == v16 )
        goto LABEL_22;
    }
    if ( v6 )
      break;
LABEL_16:
    v17 = v14 + v19;
LABEL_19:
    v19 = v17;
    v14 = sub_1C001F27C(v7, v17, &v19, v6);
    if ( !v14 )
    {
      v15 = v19;
      goto LABEL_22;
    }
  }
  if ( v19 )
  {
    v17 = v19 - 1;
    goto LABEL_19;
  }
  v14 = 0;
LABEL_22:
  if ( v14 < (unsigned int)v8 )
    return 3221225473LL;
  if ( v6 )
    v15 += v14 - v8;
  if ( a5 )
    *a5 = v15;
  return sub_1C0065318(a1, v15, (unsigned int)(v15 + v8 - 1), 0LL);
}
