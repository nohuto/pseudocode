/*
 * XREFs of CopyRectangle @ 0x18008C6C8
 * Callers:
 *     ReadConsoleOutputInternal @ 0x18008C234 (ReadConsoleOutputInternal.c)
 *     WriteConsoleOutputInternal @ 0x18008C4A4 (WriteConsoleOutputInternal.c)
 * Callees:
 *     memmove_0 @ 0x180092483 (memmove_0.c)
 */

__int64 __fastcall CopyRectangle(char *Src, int a2, __int16 *a3, _DWORD *a4, int a5, int a6)
{
  _DWORD *v6; // r14
  int v8; // r15d
  __int16 v9; // bp
  __int16 v10; // r12
  __int16 v11; // bp
  __int16 v12; // r12
  char *v13; // r11
  char v14; // r13
  char v15; // r15
  char *v16; // rdi
  unsigned __int64 v17; // rsi
  unsigned __int128 v18; // rax
  unsigned __int64 v19; // r8
  __int16 v21; // dx
  __int16 v22; // cx
  __int16 v23; // [rsp+60h] [rbp+8h]
  __int16 v24; // [rsp+68h] [rbp+10h]
  int v25; // [rsp+70h] [rbp+18h]

  v6 = a4;
  v8 = a3[1];
  v9 = a5 - a6;
  v23 = *a3;
  v24 = a3[1];
  if ( (__int16)(a3[2] - *a3 + 1) <= (__int16)(a5 - a6 + 1) )
    v9 = a3[2] - *a3;
  v10 = HIWORD(a5) - HIWORD(a6);
  v11 = v9 + 1;
  if ( (__int16)(a3[3] - a3[1] + 1) <= (__int16)(HIWORD(a5) - HIWORD(a6) + 1) )
    v10 = a3[3] - a3[1];
  v12 = v10 + 1;
  if ( v11 == (_WORD)a2 )
  {
    if ( (_WORD)v8 )
      v13 = &Src[4 * (*a3 + (__int16)a2 * v8)];
    else
      v13 = Src;
    v14 = 1;
  }
  else
  {
    v14 = 0;
    v13 = 0LL;
  }
  if ( v11 == (_WORD)a5 )
  {
    if ( HIWORD(a6) )
      a4 = (_DWORD *)((char *)a4 + (unsigned int)(4 * ((__int16)a6 + (__int16)a5 * SHIWORD(a6))));
    v15 = 1;
  }
  else
  {
    v15 = 0;
    a4 = 0LL;
  }
  v25 = (__int16)a2;
  v16 = &Src[4 * (__int16)a2 * SHIWORD(a2)];
  v17 = (unsigned __int64)&v6[(__int16)a5 * SHIWORD(a5)];
  if ( v14 && v15 )
  {
    v18 = (unsigned __int64)v11 * (unsigned __int128)(unsigned __int64)v12;
    v19 = v11 * (__int64)v12;
    if ( !is_mul_ok(v11, v12) )
      return 3221225621LL;
    if ( v13 < v16
      && v13 >= Src
      && &v13[4 * (_QWORD)v18] <= v16
      && (unsigned __int64)a4 < v17
      && a4 >= v6
      && (unsigned __int64)&a4[v18] <= v17 )
    {
      if ( is_mul_ok(v19, (unsigned int)(DWORD2(v18) + 4)) )
      {
        memmove_0(a4, v13, v19 * (unsigned int)(DWORD2(v18) + 4));
        return 0LL;
      }
      return 3221225621LL;
    }
  }
  else
  {
    v21 = 0;
    if ( v12 <= 0 )
      return 0LL;
    while ( 1 )
    {
      if ( !v15 )
      {
        a4 = (_DWORD *)((char *)v6 + (unsigned int)(4 * ((__int16)a6 + (__int16)a5 * (SHIWORD(a6) + v21))));
        if ( (unsigned __int64)a4 >= v17 || a4 < v6 )
          break;
      }
      if ( !v14 )
      {
        v13 = &Src[4 * (v23 + v25 * (v21 + v24))];
        if ( v13 >= v16 || v13 < Src )
          break;
      }
      v22 = 0;
      if ( v11 > 0 )
      {
        while ( v13 < v16 && (unsigned __int64)a4 < v17 )
        {
          ++v22;
          *a4 = *(_DWORD *)v13;
          v13 += 4;
          ++a4;
          if ( v22 >= v11 )
            goto LABEL_41;
        }
        return 3221225485LL;
      }
LABEL_41:
      if ( ++v21 >= v12 )
        return 0LL;
    }
  }
  return 3221225485LL;
}
