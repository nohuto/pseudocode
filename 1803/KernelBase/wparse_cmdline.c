/*
 * XREFs of wparse_cmdline @ 0x18007AFA0
 * Callers:
 *     _wsetargv @ 0x18007AEA8 (_wsetargv.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wparse_cmdline(__int16 *a1, __int16 **a2, __int16 *a3, int *a4, int *a5)
{
  __int64 v5; // rbp
  int *v7; // r13
  __int16 **v8; // r15
  __int64 v9; // r14
  __int16 *v10; // r12
  BOOL v11; // r10d
  __int16 v12; // ax
  int v13; // eax
  unsigned __int16 *v14; // r9
  BOOL v15; // esi
  __int64 result; // rax
  int v17; // ecx
  int v18; // ebx
  unsigned int v19; // r10d
  unsigned __int16 *v20; // rax
  int v21; // eax
  int v22; // ecx
  int v23; // r11d
  int v24; // r11d
  int v25; // ecx
  __int16 **v26; // [rsp+38h] [rbp+8h]
  int v28; // [rsp+58h] [rbp+28h]

  v7 = a4;
  v28 = *a4;
  v5 = *a4;
  v8 = &a2[v5];
  v9 = *a5;
  *a5 = 0;
  v26 = v8;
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
    v14 = (unsigned __int16 *)++a1;
    if ( !v12 )
    {
      v14 = (unsigned __int16 *)(a1 - 1);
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
    result = *v14;
    if ( (_WORD)result )
    {
      while ( (_WORD)result == 32 || (_WORD)result == 9 )
        result = *++v14;
    }
    v17 = *v7 + 1;
    *v7 = v17;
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
            v20 = v14 + 1;
            if ( v14[1] != 34 )
              v20 = v14;
            LOBYTE(v18) = v14[1] == 34;
            v14 = v20;
          }
          v15 = !v15;
        }
        v19 >>= 1;
      }
      if ( v19 )
      {
        do
        {
          --v19;
          v21 = *a5 + 1;
          *a5 = v21;
          v22 = v21;
          v23 = v21;
          if ( a3 && v21 <= (int)v9 && a3 < v10 )
          {
            *a3++ = 92;
            v22 = *a5;
            v23 = *a5;
          }
        }
        while ( v19 );
      }
      else
      {
        v22 = *a5;
        v23 = *a5;
      }
      if ( !*v14 || !v15 && (*v14 == 32 || *v14 == 9) )
        break;
      if ( v18 )
      {
        v24 = v23 + 1;
        *a5 = v24;
        if ( a3 )
        {
          if ( v24 <= (int)v9 && a3 < v10 )
            *a3++ = *v14;
        }
      }
      ++v14;
    }
    LODWORD(v5) = v28;
    v25 = v22 + 1;
    v8 = v26;
    v7 = a4;
    *a5 = v25;
    if ( a3 && v25 <= (int)v9 && a3 < v10 )
      *a3++ = 0;
  }
  if ( a2 && v17 <= (int)v5 && a2 < v8 )
    *a2 = 0LL;
  return result;
}
