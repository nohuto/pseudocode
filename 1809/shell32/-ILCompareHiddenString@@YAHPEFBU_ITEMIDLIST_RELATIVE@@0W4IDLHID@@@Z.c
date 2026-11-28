/*
 * XREFs of ?ILCompareHiddenString@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z @ 0x18007BB00
 * Callers:
 *     <none>
 * Callees:
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x1800F2078 (-Reset@ShStrW@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?_SetStr@ShStrW@@AEAAJPEBDK@Z @ 0x1804E6000 (-_SetStr@ShStrW@@AEAAJPEBDK@Z.c)
 */

int __fastcall ILCompareHiddenString(unsigned __int16 *a1, unsigned __int16 *a2, int a3)
{
  unsigned __int16 *v4; // rdi
  unsigned __int16 v5; // ax
  unsigned __int16 *v6; // r8
  unsigned __int64 v7; // r9
  unsigned __int16 v8; // r10
  unsigned __int64 v9; // r11
  unsigned __int16 *v10; // rcx
  __int64 v11; // rax
  unsigned __int16 *v12; // r8
  unsigned __int16 *v13; // rbx
  unsigned __int16 v14; // ax
  unsigned __int16 *v15; // rcx
  unsigned __int64 v16; // rdx
  unsigned __int16 v17; // r8
  unsigned __int64 v18; // r9
  unsigned __int16 *v19; // rcx
  unsigned __int16 *v20; // rdx
  unsigned __int16 v22; // si
  const CHAR *v23; // rdx
  const CHAR *v24; // rcx
  unsigned int v25; // r8d
  const CHAR *v26; // rdx
  unsigned __int16 *v27; // rcx
  unsigned __int16 *v28; // rdx
  int v29; // ebx
  _WORD v30[68]; // [rsp+20h] [rbp-C8h] BYREF
  unsigned __int16 *v31; // [rsp+A8h] [rbp-40h]
  int v32; // [rsp+B0h] [rbp-38h]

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
      v8 = *(unsigned __int16 *)((char *)v6 + v7 - 2);
      v9 = (unsigned __int64)v6 + v7;
      if ( v8 )
      {
        if ( (unsigned __int64)v8 + 8 < v7 )
        {
          v4 = (unsigned __int16 *)((char *)v6 + v8);
          if ( *v4 < 8u || HIWORD(*((_DWORD *)v4 + 1)) != 0xBEEF || v8 + (unsigned int)*v4 > (unsigned int)v7 )
            v4 = 0LL;
        }
      }
      if ( v4 )
      {
        do
        {
          if ( *((_DWORD *)v4 + 1) == a3 )
            break;
          v10 = 0LL;
          if ( (unsigned __int64)(v4 + 4) <= v9 )
          {
            v11 = *v4;
            v12 = (unsigned __int16 *)((char *)v4 + v11);
            if ( (unsigned __int64)v4 + v11 <= v9 )
            {
              v10 = (unsigned __int16 *)((char *)v4 + v11);
              if ( (unsigned __int16 *)((char *)v4 + v11) == (unsigned __int16 *)v9
                || (unsigned __int64)(v12 + 4) > v9
                || HIWORD(*((_DWORD *)v12 + 1)) != 0xBEEF
                || (unsigned __int64)v12 + *v12 > v9
                || v12 < v4 + 4 )
              {
                v10 = 0LL;
              }
            }
          }
          v4 = v10;
        }
        while ( v10 );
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
      v17 = *(unsigned __int16 *)((char *)v15 + v16 - 2);
      v18 = (unsigned __int64)v15 + v16;
      if ( v17 )
      {
        if ( (unsigned __int64)v17 + 8 < v16 )
        {
          v13 = (unsigned __int16 *)((char *)v15 + v17);
          if ( *v13 < 8u || HIWORD(*((_DWORD *)v13 + 1)) != 0xBEEF || v17 + (unsigned int)*v13 > (unsigned int)v16 )
            v13 = 0LL;
        }
      }
      if ( v13 )
      {
        do
        {
          if ( *((_DWORD *)v13 + 1) == a3 )
            break;
          v19 = 0LL;
          if ( (unsigned __int64)(v13 + 4) <= v18 )
          {
            v20 = (unsigned __int16 *)((char *)v13 + *v13);
            if ( (unsigned __int64)v20 <= v18 )
            {
              v19 = (unsigned __int16 *)((char *)v13 + *v13);
              if ( v20 == (unsigned __int16 *)v18
                || (unsigned __int64)(v20 + 4) > v18
                || HIWORD(*((_DWORD *)v20 + 1)) != 0xBEEF
                || (unsigned __int64)v20 + *v20 > v18
                || v20 < v13 + 4 )
              {
                v19 = 0LL;
              }
            }
          }
          v13 = v19;
        }
        while ( v19 );
      }
    }
  }
  if ( v4 )
  {
    if ( v13 )
    {
      v22 = v4[4];
      if ( v22 == v13[4] )
      {
        v23 = (const CHAR *)(v13 + 5);
        v24 = (const CHAR *)(v4 + 5);
        if ( v22 == 2 )
          return ualstrcmpW(v24, v23);
        else
          return lstrcmpA(v24, v23);
      }
      else
      {
        v30[0] = 0;
        v31 = v30;
        v32 = 65;
        ShStrW::Reset((ShStrW *)v30);
        v26 = (const CHAR *)v4;
        if ( v22 != 1 )
          v26 = (const CHAR *)v13;
        ShStrW::_SetStr((ShStrW *)v30, v26 + 10, v25);
        if ( v4[4] == 1 )
        {
          v27 = v31;
          v28 = v13 + 5;
        }
        else
        {
          v28 = v31;
          v27 = v4 + 5;
        }
        v29 = ualstrcmpW(v27, v28);
        ShStrW::Reset((ShStrW *)v30);
        return v29;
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
