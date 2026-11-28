/*
 * XREFs of longest_match @ 0x1802424FC
 * Callers:
 *     deflate_fast @ 0x1802417D0 (deflate_fast.c)
 *     deflate_slow @ 0x180241D20 (deflate_slow.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall longest_match(__int64 a1, unsigned int a2)
{
  __int64 v2; // r9
  __int64 v4; // r14
  unsigned int v6; // edx
  __int64 v7; // r11
  unsigned int v8; // ebp
  int v9; // ecx
  _BYTE *v10; // r8
  unsigned int v11; // r9d
  __int64 v12; // r13
  _BYTE *v13; // rdi
  char v14; // r15
  char v15; // r12
  unsigned int v16; // esi
  unsigned int v17; // edx
  _BYTE *v18; // rcx
  _BYTE *v19; // r8
  _BYTE *v20; // rcx
  int v21; // r8d
  __int64 v22; // rax
  int v23; // ecx

  v2 = *(unsigned int *)(a1 + 148);
  v4 = *(_QWORD *)(a1 + 80);
  v6 = *(_DWORD *)(a1 + 164);
  v7 = *(int *)(a1 + 160);
  v8 = *(_DWORD *)(a1 + 184);
  v9 = *(_DWORD *)(a1 + 68);
  v10 = (_BYTE *)(v2 + v4);
  if ( (unsigned int)v2 <= v9 - 262 )
    v11 = 0;
  else
    v11 = v2 - v9 + 262;
  v12 = *(_QWORD *)(a1 + 96);
  v13 = v10 + 258;
  v14 = v10[v7 - 1];
  v15 = v10[v7];
  v16 = v6 >> 2;
  if ( (unsigned int)v7 < *(_DWORD *)(a1 + 180) )
    v16 = v6;
  v17 = *(_DWORD *)(a1 + 156);
  if ( v8 > v17 )
    v8 = *(_DWORD *)(a1 + 156);
  do
  {
    v18 = (_BYTE *)(v4 + a2);
    if ( v18[(int)v7] == v15 && v18[(int)v7 - 1] == v14 && *v18 == *v10 && v18[1] == v10[1] )
    {
      v19 = v10 + 2;
      v20 = v18 + 2;
      do
      {
        if ( *++v19 != v20[1] )
          break;
        if ( *++v19 != v20[2] )
          break;
        if ( *++v19 != v20[3] )
          break;
        if ( *++v19 != v20[4] )
          break;
        if ( *++v19 != v20[5] )
          break;
        if ( *++v19 != v20[6] )
          break;
        if ( *++v19 != v20[7] )
          break;
        v20 += 8;
        if ( *++v19 != *v20 )
          break;
      }
      while ( v19 < v13 );
      v21 = (_DWORD)v19 - (_DWORD)v13;
      v22 = v21;
      v23 = v21 + 258;
      v10 = v13 - 258;
      if ( v23 > (int)v7 )
      {
        *(_DWORD *)(a1 + 152) = a2;
        LODWORD(v7) = v23;
        if ( v23 >= (int)v8 )
          break;
        v14 = v13[v22 - 1];
        v15 = v13[v23 - 258];
      }
    }
    a2 = *(unsigned __int16 *)(v12 + 2LL * (a2 & *(_DWORD *)(a1 + 76)));
    if ( a2 <= v11 )
      break;
    --v16;
  }
  while ( v16 );
  if ( (unsigned int)v7 <= v17 )
    return (unsigned int)v7;
  return v17;
}
