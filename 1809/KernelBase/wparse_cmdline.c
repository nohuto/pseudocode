/*
 * XREFs of wparse_cmdline @ 0x1800892BC
 * Callers:
 *     _wsetargv @ 0x1800891BC (_wsetargv.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wparse_cmdline(__int16 *a1, __int16 **a2, __int16 *a3, int *a4, int *a5)
{
  int v5; // esi
  int *v7; // r12
  __int16 **v8; // r10
  __int16 **v9; // r14
  __int64 v10; // rbp
  __int16 *v11; // r15
  BOOL v12; // r9d
  __int16 v13; // ax
  int v14; // edx
  __int16 *v15; // rdx
  BOOL v16; // edi
  __int16 v17; // cx
  int v18; // r9d
  __int64 result; // rax
  int v20; // r11d
  unsigned int v21; // r9d
  __int16 *v22; // rax
  int v23; // ecx
  int v24; // ecx
  int v25; // ecx
  int v27; // [rsp+50h] [rbp+28h]

  v7 = a4;
  v27 = *a4;
  v5 = *a4;
  v8 = a2;
  v9 = &a2[*a4];
  v10 = *a5;
  *a5 = 0;
  *a4 = 1;
  v11 = &a3[v10];
  if ( a2 && v5 >= 1 && a2 < v9 )
  {
    *a2 = a3;
    v8 = a2 + 1;
  }
  v12 = 0;
  do
  {
    if ( *a1 == 34 )
    {
      v12 = !v12;
      v13 = 34;
    }
    else
    {
      v14 = (*a5)++;
      if ( a3 && v14 < (int)v10 && a3 < v11 )
        *a3++ = *a1;
      v13 = *a1;
    }
    v15 = ++a1;
    if ( !v13 )
    {
      v15 = a1 - 1;
      goto LABEL_20;
    }
  }
  while ( v12 || v13 != 32 && v13 != 9 );
  if ( a3 )
    *(a3 - 1) = 0;
LABEL_20:
  v16 = 0;
  while ( 1 )
  {
    v17 = *v15;
    if ( *v15 )
    {
      while ( v17 == 32 || v17 == 9 )
        v17 = *++v15;
    }
    v18 = *v7;
    result = (unsigned int)(*v7 + 1);
    *v7 = result;
    if ( !v17 )
      break;
    if ( v8 && v18 < v5 && v8 < v9 )
      *v8++ = a3;
    while ( 1 )
    {
      v20 = 1;
      v21 = 0;
      while ( *v15 == 92 )
      {
        ++v15;
        ++v21;
      }
      if ( *v15 == 34 )
      {
        if ( (v21 & 1) == 0 )
        {
          v20 = 0;
          if ( v16 )
          {
            v22 = v15 + 1;
            if ( v15[1] != 34 )
              v22 = v15;
            LOBYTE(v20) = v15[1] == 34;
            v15 = v22;
          }
          v16 = !v16;
        }
        v21 >>= 1;
      }
      while ( v21 )
      {
        v23 = *a5;
        --v21;
        ++*a5;
        if ( a3 && v23 < (int)v10 && a3 < v11 )
          *a3++ = 92;
      }
      if ( !*v15 || !v16 && (*v15 == 32 || *v15 == 9) )
        break;
      if ( v20 )
      {
        v24 = (*a5)++;
        if ( a3 )
        {
          if ( v24 < (int)v10 && a3 < v11 )
            *a3++ = *v15;
        }
      }
      ++v15;
    }
    v25 = *a5;
    v5 = v27;
    v7 = a4;
    ++*a5;
    if ( a3 && v25 < (int)v10 && a3 < v11 )
      *a3++ = 0;
  }
  if ( v8 && v18 < v5 && v8 < v9 )
    *v8 = 0LL;
  return result;
}
