/*
 * XREFs of ?Parse_Cmdline@@YAHPEBGPEAPEAGPEAGPEAH3@Z @ 0x140050DE8
 * Callers:
 *     ?TempCommandLineToArgvW@@YAPEAPEAGPEBGPEAH@Z @ 0x140051F40 (-TempCommandLineToArgvW@@YAPEAPEAGPEBGPEAH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Parse_Cmdline(
        const unsigned __int16 *a1,
        unsigned __int16 **a2,
        unsigned __int16 *a3,
        int *a4,
        int *a5)
{
  unsigned __int16 **v6; // rdi
  const unsigned __int16 *v7; // r11
  signed int v8; // r10d
  int v9; // ebp
  const unsigned __int16 *i; // rax
  unsigned __int16 v11; // cx
  const unsigned __int16 *v12; // rcx
  unsigned __int16 v13; // ax
  BOOL v14; // esi
  unsigned __int16 v15; // ax
  int v16; // r9d
  unsigned __int16 v17; // dx
  const unsigned __int16 *v18; // rax
  unsigned __int16 v19; // ax

  v6 = a2;
  v7 = a1;
  v8 = 0;
  v9 = 1;
  if ( !a3 || (unsigned int)*a5 >= 2 )
  {
    if ( a2 && *a4 >= 1 )
    {
      *a2 = a3;
      v6 = a2 + 1;
    }
    if ( *a1 == 34 )
    {
      for ( i = a1 + 1; ; ++i )
      {
        v11 = *i;
        if ( *i == 34 || !v11 )
          break;
        v8 += 2;
        if ( a3 && v8 <= *a5 )
          *a3++ = v11;
      }
      v8 += 2;
      if ( a3 && v8 <= *a5 )
        *a3++ = 0;
      v7 = i + 1;
      if ( *i != 34 )
        v7 = i;
    }
    else
    {
      do
      {
        v8 += 2;
        v12 = v7;
        if ( a3 && v8 <= *a5 )
          *a3++ = *v7;
        v13 = *v7++;
      }
      while ( v13 > 0x20u );
      if ( v13 )
      {
        if ( a3 && (unsigned int)v8 >= 2 )
          *(a3 - 1) = 0;
      }
      else
      {
        v7 = v12;
      }
    }
    v14 = 0;
    while ( 1 )
    {
      v15 = *v7;
      if ( !*v7 )
        break;
      while ( v15 == 32 || v15 == 9 )
        v15 = *++v7;
      if ( !v15 )
        break;
      ++v9;
      if ( v6 && v9 <= *a4 )
        *v6++ = a3;
      while ( 1 )
      {
        v16 = 1;
        v17 = 0;
        while ( *v7 == 92 )
        {
          ++v7;
          ++v17;
        }
        if ( *v7 == 34 )
        {
          if ( (v17 & 1) == 0 )
          {
            v16 = 0;
            if ( v14 )
            {
              v18 = v7 + 1;
              if ( v7[1] != 34 )
                v18 = v7;
              LOBYTE(v16) = v7[1] == 34;
              v7 = v18;
            }
            v14 = !v14;
          }
          v17 >>= 1;
        }
        while ( v17 )
        {
          v8 += 2;
          --v17;
          if ( a3 && v8 <= *a5 )
            *a3++ = 92;
        }
        v19 = *v7;
        if ( !*v7 || !v14 && (v19 == 32 || v19 == 9) )
          break;
        if ( v16 )
        {
          v8 += 2;
          if ( a3 )
          {
            if ( v8 <= *a5 )
              *a3++ = v19;
          }
        }
        ++v7;
      }
      v8 += 2;
      if ( a3 && v8 <= *a5 )
        *a3++ = 0;
    }
    if ( v6 && a3 && *a4 == v9 && *a5 == v8 )
      return 1LL;
    *a4 = v9;
    *a5 = v8;
  }
  return 0LL;
}
