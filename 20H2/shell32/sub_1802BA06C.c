/*
 * XREFs of sub_1802BA06C @ 0x1802BA06C
 * Callers:
 *     sub_1802BA244 @ 0x1802BA244 (sub_1802BA244.c)
 *     sub_1802BA2EC @ 0x1802BA2EC (sub_1802BA2EC.c)
 * Callees:
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     sub_1802BA828 @ 0x1802BA828 (sub_1802BA828.c)
 */

__int64 __fastcall sub_1802BA06C(__int64 *a1, __int64 a2, __int64 a3, __int64 a4, int a5, char a6)
{
  int v8; // esi
  int v9; // ebx
  __int64 v10; // rax
  unsigned int v12; // edi
  int v13; // eax
  int v14; // ebp
  int v15; // esi
  __int64 v16; // rax
  int v17; // edi
  __int64 v18; // rax

  if ( *a1 )
    v8 = *(_DWORD *)*a1;
  else
    v8 = 0;
  v9 = 0;
  if ( (a6 & 1) == 0 )
  {
    if ( v8 <= 0 )
      return 0xFFFFFFFFLL;
    while ( 1 )
    {
      v10 = sub_1800A0920(*a1, v9);
      if ( !(unsigned int)sub_1802BA828(a2, v10, 0LL) )
        break;
      if ( ++v9 >= v8 )
        return 0xFFFFFFFFLL;
    }
    return (unsigned int)v9;
  }
  v12 = -1;
  v13 = 0;
  v14 = 0;
  v15 = v8 - 1;
  if ( v15 < 0 )
  {
LABEL_16:
    if ( (a6 & 6) != 0 )
    {
      v12 = v9;
      if ( v13 > 0 )
        return (unsigned int)v14;
    }
    return v12;
  }
  while ( 1 )
  {
    v9 = (v15 + v14) / 2;
    v16 = sub_1800A0920(*a1, v9);
    v13 = sub_1802BA828(a2, v16, 0LL);
    if ( v13 >= 0 )
      break;
    v15 = v9 - 1;
LABEL_15:
    if ( v14 > v15 )
      goto LABEL_16;
  }
  if ( v13 > 0 )
  {
    v14 = v9 + 1;
    goto LABEL_15;
  }
  if ( v9 > 0 )
  {
    do
    {
      v17 = v9 - 1;
      v18 = sub_1800A0920(*a1, v9 - 1);
      if ( (unsigned int)sub_1802BA828(a2, v18, 0LL) )
        break;
      --v9;
    }
    while ( v17 > 0 );
  }
  return (unsigned int)v9;
}
