/*
 * XREFs of CopyRectangle @ 0x180078884
 * Callers:
 *     ReadConsoleOutputInternal @ 0x180078420 (ReadConsoleOutputInternal.c)
 *     WriteConsoleOutputInternal @ 0x180078680 (WriteConsoleOutputInternal.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CopyRectangle(char *Src, __int16 a2, __int16 *a3, _DWORD *a4, unsigned int a5, int a6)
{
  char v6; // r15
  __int64 result; // rax
  __int16 v9; // r12
  __int16 v10; // si
  __int16 v11; // si
  __int16 v12; // r14
  __int16 v13; // r14
  char *v14; // rbx
  _DWORD *v15; // r11
  char v16; // bp
  __int16 i; // di
  __int64 v18; // r9
  int v19; // ecx
  __int16 v20; // [rsp+68h] [rbp+10h]

  v6 = 1;
  result = a5;
  v9 = a3[1];
  v10 = a5 - a6;
  v20 = *a3;
  if ( (__int16)(a3[2] - *a3 + 1) <= (__int16)(a5 - a6 + 1) )
    v10 = a3[2] - *a3;
  v11 = v10 + 1;
  v12 = HIWORD(a5) - HIWORD(a6);
  if ( (__int16)(a3[3] - v9 + 1) <= (__int16)(HIWORD(a5) - HIWORD(a6) + 1) )
    v12 = a3[3] - v9;
  v13 = v12 + 1;
  if ( v11 == a2 )
  {
    if ( v9 )
      v14 = &Src[4 * (a2 * v9 + *a3)];
    else
      v14 = Src;
  }
  else
  {
    v6 = 0;
    v14 = 0LL;
  }
  if ( v11 == (_WORD)a5 )
  {
    if ( HIWORD(a6) )
      v15 = (_DWORD *)((char *)a4 + (unsigned int)(4 * ((__int16)a6 + (__int16)a5 * SHIWORD(a6))));
    else
      v15 = a4;
    v16 = 1;
  }
  else
  {
    v16 = 0;
    v15 = 0LL;
  }
  if ( v6 && v16 )
    return (__int64)memmove(v15, v14, 4LL * v11 * v13);
  for ( i = 0; i < v13; ++i )
  {
    if ( !v16 )
      v15 = (_DWORD *)((char *)a4 + (unsigned int)(4 * ((__int16)a6 + (__int16)result * (SHIWORD(a6) + i))));
    if ( !v6 )
      v14 = &Src[4 * (v20 + a2 * (i + v9))];
    if ( v11 > 0 )
    {
      v18 = (unsigned __int16)v11;
      do
      {
        v19 = *(_DWORD *)v14;
        v14 += 4;
        *v15++ = v19;
        --v18;
      }
      while ( v18 );
      result = a5;
    }
  }
  return result;
}
