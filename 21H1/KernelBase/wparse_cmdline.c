/*
 * XREFs of wparse_cmdline @ 0x18008E77C
 * Callers:
 *     _wsetargv @ 0x18008E68C (_wsetargv.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wparse_cmdline(__int16 *a1, __int16 **a2, __int16 *a3, int *a4, int *a5)
{
  __int64 v5; // rdi
  int *v6; // r15
  __int16 **v8; // rbp
  __int64 v9; // rsi
  __int16 *v10; // r14
  BOOL v11; // r9d
  __int16 v12; // ax
  int v13; // eax
  __int16 *v14; // rcx
  BOOL v15; // ebx
  __int64 result; // rax
  int v17; // r9d
  int v18; // r10d
  unsigned int v19; // r9d
  bool v20; // zf
  int v21; // eax
  int v22; // eax
  int v23; // eax

  v5 = *a4;
  v6 = a4;
  v8 = &a2[v5];
  v9 = *a5;
  *a5 = 0;
  *a4 = 1;
  v10 = &a3[v9];
  if ( a2 && (int)v5 >= 1 && a2 < v8 )
    *a2++ = a3;
  v11 = 0;
  do
  {
    if ( *a1 == 34 )
    {
      v11 = !v11;
      v12 = 34;
    }
    else
    {
      v13 = *a5 + 1;
      *a5 = v13;
      if ( a3 && v13 <= (int)v9 && a3 < v10 )
        *a3++ = *a1;
      v12 = *a1;
    }
    v14 = ++a1;
    if ( !v12 )
    {
      v14 = a1 - 1;
      goto LABEL_20;
    }
  }
  while ( v11 || v12 != 32 && v12 != 9 );
  if ( a3 )
    *(a3 - 1) = 0;
LABEL_20:
  v15 = 0;
  while ( 1 )
  {
    result = (unsigned __int16)*v14;
    if ( (_WORD)result )
    {
      while ( (_WORD)result == 32 || (_WORD)result == 9 )
        result = (unsigned __int16)*++v14;
    }
    v17 = *v6 + 1;
    *v6 = v17;
    if ( !(_WORD)result )
      break;
    if ( a2 && v17 <= (int)v5 && a2 < v8 )
      *a2++ = a3;
    while ( 1 )
    {
      v18 = 1;
      v19 = 0;
      while ( *v14 == 92 )
      {
        ++v14;
        ++v19;
      }
      if ( *v14 == 34 )
      {
        if ( (v19 & 1) == 0 )
        {
          v18 = 0;
          if ( v15 )
          {
            v20 = v14[1] == 34;
            if ( v14[1] == 34 )
              ++v14;
            LOBYTE(v18) = v20;
          }
          v15 = !v15;
        }
        v19 >>= 1;
      }
      while ( v19 )
      {
        --v19;
        v21 = *a5 + 1;
        *a5 = v21;
        if ( a3 && v21 <= (int)v9 && a3 < v10 )
          *a3++ = 92;
      }
      if ( !*v14 || !v15 && (*v14 == 32 || *v14 == 9) )
        break;
      if ( v18 )
      {
        v22 = *a5 + 1;
        *a5 = v22;
        if ( a3 )
        {
          if ( v22 <= (int)v9 && a3 < v10 )
            *a3++ = *v14;
        }
      }
      ++v14;
    }
    v6 = a4;
    v23 = *a5 + 1;
    *a5 = v23;
    if ( a3 && v23 <= (int)v9 && a3 < v10 )
      *a3++ = 0;
  }
  if ( a2 && v17 <= (int)v5 && a2 < v8 )
    *a2 = 0LL;
  return result;
}
