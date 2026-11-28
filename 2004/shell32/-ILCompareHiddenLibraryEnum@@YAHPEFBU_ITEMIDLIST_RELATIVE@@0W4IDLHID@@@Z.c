/*
 * XREFs of ?ILCompareHiddenLibraryEnum@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z @ 0x180090730
 * Callers:
 *     <none>
 * Callees:
 *     ?ILCompareHidden@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z @ 0x1800902C0 (-ILCompareHidden@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z.c)
 */

int __fastcall ILCompareHiddenLibraryEnum(unsigned __int16 *a1, unsigned __int16 *a2)
{
  unsigned __int16 *v2; // r8
  unsigned __int16 v5; // ax
  unsigned __int16 *v6; // r8
  unsigned __int16 *v7; // rcx
  unsigned __int64 v8; // rdx
  __int64 v9; // r9
  unsigned __int64 v10; // r10
  unsigned int v11; // ecx
  unsigned __int16 *v12; // rcx
  unsigned __int16 *v13; // rdx
  unsigned __int16 *v14; // rax
  unsigned __int16 v15; // cx
  unsigned __int16 *v16; // rdx
  unsigned __int16 *v17; // r9
  unsigned __int64 v18; // r10
  __int64 v19; // r11
  unsigned __int64 v20; // rsi
  unsigned int v21; // edx
  unsigned __int16 *v22; // rdx
  unsigned __int16 *v23; // r9

  v2 = 0LL;
  if ( a1 )
  {
    v5 = *a1;
    if ( *a1 )
    {
      v6 = a1;
      do
      {
        v7 = v6;
        v6 = (unsigned __int16 *)((char *)v6 + v5);
        v5 = *v6;
      }
      while ( *v6 );
      v8 = *v7;
      v2 = 0LL;
      v9 = *(unsigned __int16 *)((char *)v7 + v8 - 2);
      v10 = (unsigned __int64)v7 + v8;
      if ( (_WORD)v9 )
      {
        if ( v9 + 8 < v8 )
        {
          v2 = (unsigned __int16 *)((char *)v7 + v9);
          v11 = *(unsigned __int16 *)((char *)v7 + v9);
          if ( v11 < 8 || HIWORD(*((_DWORD *)v2 + 1)) != 0xBEEF || (unsigned int)v9 + v11 > (unsigned int)v8 )
            v2 = 0LL;
        }
      }
      if ( v2 )
      {
        do
        {
          if ( *((_DWORD *)v2 + 1) == -1091633142 )
            break;
          v12 = 0LL;
          if ( (unsigned __int64)(v2 + 4) <= v10 )
          {
            v13 = (unsigned __int16 *)((char *)v2 + *v2);
            if ( (unsigned __int64)v13 <= v10 )
            {
              v12 = (unsigned __int16 *)((char *)v2 + *v2);
              if ( v13 == (unsigned __int16 *)v10
                || (unsigned __int64)(v13 + 4) > v10
                || HIWORD(*((_DWORD *)v13 + 1)) != 0xBEEF
                || (unsigned __int64)v13 + *v13 > v10
                || v13 < v2 + 4 )
              {
                v12 = 0LL;
              }
            }
          }
          v2 = v12;
        }
        while ( v12 );
      }
    }
  }
  v14 = 0LL;
  if ( a2 )
  {
    v15 = *a2;
    if ( *a2 )
    {
      v16 = a2;
      do
      {
        v17 = v16;
        v16 = (unsigned __int16 *)((char *)v16 + v15);
        v15 = *v16;
      }
      while ( *v16 );
      v18 = *v17;
      v14 = 0LL;
      v19 = *(unsigned __int16 *)((char *)v17 + v18 - 2);
      v20 = (unsigned __int64)v17 + v18;
      if ( (_WORD)v19 )
      {
        if ( v19 + 8 < v18 )
        {
          v21 = *(unsigned __int16 *)((char *)v17 + v19);
          v14 = (unsigned __int16 *)((char *)v17 + v19);
          if ( v21 < 8 || HIWORD(*((_DWORD *)v14 + 1)) != 0xBEEF || (unsigned int)v19 + v21 > (unsigned int)v18 )
            v14 = 0LL;
        }
      }
      if ( v14 )
      {
        do
        {
          if ( *((_DWORD *)v14 + 1) == -1091633142 )
            break;
          v22 = 0LL;
          if ( (unsigned __int64)(v14 + 4) <= v20 )
          {
            v23 = (unsigned __int16 *)((char *)v14 + *v14);
            if ( (unsigned __int64)v23 <= v20 )
            {
              v22 = (unsigned __int16 *)((char *)v14 + *v14);
              if ( v23 == (unsigned __int16 *)v20
                || (unsigned __int64)(v23 + 4) > v20
                || HIWORD(*((_DWORD *)v23 + 1)) != 0xBEEF
                || (unsigned __int64)v23 + *v23 > v20
                || v23 < v14 + 4 )
              {
                v22 = 0LL;
              }
            }
          }
          v14 = v22;
        }
        while ( v22 );
      }
    }
  }
  if ( v2 )
  {
    if ( v14 )
      return ILCompareHidden(a1, a2, -1091633142);
    return *((_DWORD *)v2 + 2) || *((_DWORD *)v2 + 3) != -1;
  }
  if ( !v14 || !*((_DWORD *)v14 + 2) && *((_DWORD *)v14 + 3) == -1 )
    return 0;
  return -1;
}
