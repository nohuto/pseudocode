/*
 * XREFs of sub_18009E380 @ 0x18009E380
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800EB88C @ 0x1800EB88C (sub_1800EB88C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18050EE00 @ 0x18050EE00 (sub_18050EE00.c)
 */

// Hidden C++ exception states: #wind=4
int __fastcall sub_18009E380(unsigned __int16 *a1, unsigned __int16 *a2, int a3)
{
  unsigned __int16 *v4; // rsi
  unsigned __int16 v5; // ax
  unsigned __int16 *v6; // r8
  unsigned __int64 v7; // r9
  unsigned __int64 v8; // r11
  __int64 v9; // r10
  unsigned int v10; // ecx
  unsigned __int16 *v11; // rcx
  unsigned __int16 *v12; // r8
  unsigned __int16 *v13; // rdi
  unsigned __int16 v14; // ax
  unsigned __int16 *v15; // rcx
  unsigned __int64 v16; // rdx
  unsigned __int64 v17; // r9
  __int64 v18; // r8
  unsigned int v19; // ecx
  unsigned __int16 *v20; // rcx
  unsigned __int16 *v21; // rdx
  __int16 *v23; // r15
  unsigned __int16 v24; // ax
  unsigned __int16 *v25; // rbp
  const CHAR *v26; // rdx
  const CHAR *v27; // rcx
  __int16 v28; // bx
  unsigned __int16 *v29; // rdx
  unsigned __int16 *v30; // rcx
  int v31; // ebx
  _WORD v32[68]; // [rsp+20h] [rbp-D8h] BYREF
  unsigned __int16 *v33; // [rsp+A8h] [rbp-50h]
  int v34; // [rsp+B0h] [rbp-48h]

  v4 = 0LL;
  if ( a1 )
  {
    v5 = *a1;
    if ( *a1 )
    {
      do
      {
        v6 = a1;
        a1 = (unsigned __int16 *)((char *)a1 + v5);
        v5 = *a1;
      }
      while ( *a1 );
      v7 = *v6;
      v8 = (unsigned __int64)v6 + v7;
      v9 = *(unsigned __int16 *)((char *)v6 + v7 - 2);
      if ( (_WORD)v9 )
      {
        if ( v9 + 8 < v7 )
        {
          v4 = (unsigned __int16 *)((char *)v6 + v9);
          v10 = *(unsigned __int16 *)((char *)v6 + v9);
          if ( v10 < 8 || HIWORD(*((_DWORD *)v4 + 1)) != 0xBEEF || (unsigned int)v9 + v10 > (unsigned int)v7 )
            v4 = 0LL;
        }
      }
      if ( v4 )
      {
        do
        {
          if ( *((_DWORD *)v4 + 1) == a3 )
            break;
          v11 = 0LL;
          if ( (unsigned __int64)(v4 + 4) <= v8 )
          {
            v12 = (unsigned __int16 *)((char *)v4 + *v4);
            if ( (unsigned __int64)v12 <= v8 )
            {
              v11 = (unsigned __int16 *)((char *)v4 + *v4);
              if ( v12 == (unsigned __int16 *)v8
                || (unsigned __int64)(v12 + 4) > v8
                || HIWORD(*((_DWORD *)v12 + 1)) != 0xBEEF
                || (unsigned __int64)v12 + *v12 > v8
                || v12 < v4 + 4 )
              {
                v11 = 0LL;
              }
            }
          }
          v4 = v11;
        }
        while ( v11 );
      }
    }
  }
  v13 = 0LL;
  if ( a2 )
  {
    v14 = *a2;
    if ( *a2 )
    {
      do
      {
        v15 = a2;
        a2 = (unsigned __int16 *)((char *)a2 + v14);
        v14 = *a2;
      }
      while ( *a2 );
      v16 = *v15;
      v17 = (unsigned __int64)v15 + v16;
      v18 = *(unsigned __int16 *)((char *)v15 + v16 - 2);
      if ( (_WORD)v18 )
      {
        if ( v18 + 8 < v16 )
        {
          v13 = (unsigned __int16 *)((char *)v15 + v18);
          v19 = *(unsigned __int16 *)((char *)v15 + v18);
          if ( v19 < 8 || HIWORD(*((_DWORD *)v13 + 1)) != 0xBEEF || (unsigned int)v18 + v19 > (unsigned int)v16 )
            v13 = 0LL;
        }
      }
      if ( v13 )
      {
        do
        {
          if ( *((_DWORD *)v13 + 1) == a3 )
            break;
          v20 = 0LL;
          if ( (unsigned __int64)(v13 + 4) <= v17 )
          {
            v21 = (unsigned __int16 *)((char *)v13 + *v13);
            if ( (unsigned __int64)v21 <= v17 )
            {
              v20 = (unsigned __int16 *)((char *)v13 + *v13);
              if ( v21 == (unsigned __int16 *)v17
                || (unsigned __int64)(v21 + 4) > v17
                || HIWORD(*((_DWORD *)v21 + 1)) != 0xBEEF
                || (unsigned __int64)v21 + *v21 > v17
                || v21 < v13 + 4 )
              {
                v20 = 0LL;
              }
            }
          }
          v13 = v20;
        }
        while ( v20 );
      }
    }
  }
  if ( v4 )
  {
    if ( v13 )
    {
      v23 = (__int16 *)(v4 + 4);
      v24 = v4[4];
      v25 = v4 + 5;
      if ( v24 == v13[4] )
      {
        v26 = (const CHAR *)(v13 + 5);
        v27 = (const CHAR *)(v4 + 5);
        if ( v24 == 2 )
          return SHCORE_212(v27, v26);
        else
          return lstrcmpA(v27, v26);
      }
      else
      {
        v32[0] = 0;
        v33 = v32;
        v34 = 65;
        v28 = *v23;
        sub_1800EB88C(v32);
        if ( v28 != 1 )
          v4 = v13;
        sub_18050EE00(v32, v4 + 5);
        if ( *v23 == 1 )
        {
          v29 = v13 + 5;
          v30 = v33;
        }
        else
        {
          v29 = v33;
          v30 = v25;
        }
        v31 = SHCORE_212(v30, v29);
        sub_1800EB88C(v32);
        return v31;
      }
    }
    else
    {
      return 1;
    }
  }
  else if ( v13 )
  {
    return -1;
  }
  else
  {
    return 0;
  }
}
