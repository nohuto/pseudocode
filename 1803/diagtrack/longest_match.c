/*
 * XREFs of longest_match @ 0x180189770
 * Callers:
 *     deflate_fast @ 0x180188B00 (deflate_fast.c)
 *     deflate_slow @ 0x180188EB0 (deflate_slow.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall longest_match(__int64 a1, unsigned int a2)
{
  __int64 v2; // rbx
  __int64 v4; // r13
  unsigned int v6; // edi
  __int64 v7; // r10
  int v8; // ebp
  int v9; // ecx
  _BYTE *v10; // r8
  unsigned int v11; // ebx
  _BYTE *v12; // r14
  char v13; // r12
  char v14; // r15
  unsigned int v15; // r9d
  _BYTE *v16; // rdx
  _BYTE *v17; // rdx
  _BYTE *v18; // r8
  _BYTE *v19; // rdx
  _BYTE *v20; // rdx
  _BYTE *v21; // rdx
  _BYTE *v22; // rdx
  _BYTE *v23; // rdx
  _BYTE *v24; // rdx
  _BYTE *v25; // rdx
  _BYTE *v26; // rdx
  __int64 v27; // rdx
  unsigned int v28; // ecx
  __int64 v30; // [rsp+38h] [rbp+8h]
  unsigned int v31; // [rsp+40h] [rbp+10h]

  v2 = *(unsigned int *)(a1 + 140);
  v4 = *(_QWORD *)(a1 + 72);
  v6 = *(_DWORD *)(a1 + 156);
  v7 = *(int *)(a1 + 152);
  v8 = *(_DWORD *)(a1 + 176);
  v9 = *(_DWORD *)(a1 + 56);
  v10 = (_BYTE *)(v2 + v4);
  if ( (unsigned int)v2 <= v9 - 262 )
    v11 = 0;
  else
    v11 = v2 - v9 + 262;
  v12 = v10 + 258;
  v13 = v10[v7];
  v30 = *(_QWORD *)(a1 + 88);
  v31 = *(_DWORD *)(a1 + 64);
  v14 = v10[(int)v7 - 1];
  if ( (unsigned int)v7 >= *(_DWORD *)(a1 + 172) )
    v6 >>= 2;
  v15 = *(_DWORD *)(a1 + 148);
  if ( v8 > v15 )
    v8 = *(_DWORD *)(a1 + 148);
  do
  {
    v16 = (_BYTE *)(v4 + a2);
    if ( v16[(int)v7] == v13 && v16[(int)v7 - 1] == v14 && *v16 == *v10 )
    {
      v17 = v16 + 1;
      if ( *v17 == v10[1] )
      {
        v18 = v10 + 2;
        v19 = v17 + 1;
        do
        {
          v20 = v19 + 1;
          if ( *++v18 != *v20 )
            break;
          v21 = v20 + 1;
          if ( *++v18 != *v21 )
            break;
          v22 = v21 + 1;
          if ( *++v18 != *v22 )
            break;
          v23 = v22 + 1;
          if ( *++v18 != *v23 )
            break;
          v24 = v23 + 1;
          if ( *++v18 != *v24 )
            break;
          v25 = v24 + 1;
          if ( *++v18 != *v25 )
            break;
          v26 = v25 + 1;
          if ( *++v18 != *v26 )
            break;
          v19 = v26 + 1;
          if ( *++v18 != *v19 )
            break;
        }
        while ( v18 < v12 );
        v27 = (int)v18 - (int)v12 + 258;
        v10 = v12 - 258;
        if ( (int)v27 > (int)v7 )
        {
          *(_DWORD *)(a1 + 144) = a2;
          LODWORD(v7) = v27;
          if ( (int)v27 >= v8 )
            break;
          v13 = v10[v27];
          v14 = v10[(int)v27 - 1];
        }
      }
    }
    a2 = *(unsigned __int16 *)(v30 + 2LL * (a2 & v31));
    if ( a2 <= v11 )
      break;
    v28 = v6--;
  }
  while ( v28 > 1 );
  if ( (unsigned int)v7 <= v15 )
    return (unsigned int)v7;
  return v15;
}
