/*
 * XREFs of ?Parse_Cmdline@@YAHPEBGPEAPEAGPEAGPEAH3@Z @ 0x140010C50
 * Callers:
 *     ?Initialize@CSession@@QEAAKPEAVCGlobalStore@@@Z @ 0x140010578 (-Initialize@CSession@@QEAAKPEAVCGlobalStore@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Parse_Cmdline(unsigned __int16 *a1, unsigned __int16 **a2, unsigned __int16 *a3, int *a4, int *a5)
{
  unsigned __int16 **v6; // r14
  signed int v7; // r10d
  int v8; // esi
  const unsigned __int16 *v9; // rdx
  unsigned __int16 v10; // ax
  int v11; // ebx
  unsigned __int16 v12; // ax
  int v13; // edx
  unsigned __int16 v15; // ax
  int v16; // r11d
  unsigned __int16 j; // r9
  unsigned __int16 v18; // ax
  const unsigned __int16 *v19; // rax
  unsigned __int16 i; // cx
  const unsigned __int16 *v21; // rax

  v6 = a2;
  v7 = 0;
  v8 = 1;
  if ( !a3 || (unsigned int)*a5 >= 2 )
  {
    if ( a2 && *a4 >= 1 )
    {
      *a2 = a3;
      v6 = a2 + 1;
    }
    if ( *a1 == 34 )
    {
      v19 = a1 + 1;
      for ( i = a1[1]; i != 34; ++v19 )
      {
        if ( !i )
          break;
        v7 += 2;
        if ( a3 && v7 <= *a5 )
          *a3++ = i;
        i = v19[1];
      }
      v7 += 2;
      if ( a3 && v7 <= *a5 )
        *a3++ = 0;
      a1 = (unsigned __int16 *)(v19 + 1);
      if ( *v19 != 34 )
        a1 = (unsigned __int16 *)v19;
    }
    else
    {
      do
      {
        v7 += 2;
        v9 = a1;
        if ( a3 && v7 <= *a5 )
          *a3++ = *a1;
        v10 = *a1++;
      }
      while ( v10 > 0x20u );
      if ( v10 )
      {
        if ( a3 && (unsigned int)v7 >= 2 )
          *(a3 - 1) = 0;
      }
      else
      {
        a1 = (unsigned __int16 *)v9;
      }
    }
    v11 = 0;
    while ( 1 )
    {
      v12 = *a1;
      v13 = v8;
      if ( !*a1 )
        break;
      while ( v12 == 32 || v12 == 9 )
      {
        v12 = a1[1];
        ++a1;
      }
      if ( !v12 )
        break;
      ++v8;
      if ( v6 && v13 < *a4 )
        *v6++ = a3;
      while ( 1 )
      {
        v15 = *a1;
        v16 = 1;
        for ( j = 0; v15 == 92; ++j )
        {
          v15 = a1[1];
          ++a1;
        }
        if ( v15 == 34 )
        {
          if ( (j & 1) == 0 )
          {
            v16 = 0;
            if ( v11 )
            {
              v21 = a1 + 1;
              v11 = 0;
              if ( a1[1] != 34 )
                v21 = a1;
              LOBYTE(v16) = a1[1] == 34;
              a1 = (unsigned __int16 *)v21;
            }
            else
            {
              v11 = 1;
            }
          }
          j >>= 1;
        }
        while ( j )
        {
          --j;
          v7 += 2;
          if ( a3 && v7 <= *a5 )
            *a3++ = 92;
        }
        v18 = *a1;
        if ( !*a1 || !v11 && (v18 == 32 || v18 == 9) )
          break;
        if ( v16 )
        {
          v7 += 2;
          if ( a3 )
          {
            if ( v7 <= *a5 )
              *a3++ = v18;
          }
        }
        ++a1;
      }
      v7 += 2;
      if ( a3 && v7 <= *a5 )
        *a3++ = 0;
    }
    if ( v6 && a3 && *a4 == v8 && *a5 == v7 )
      return 1LL;
    *a4 = v8;
    *a5 = v7;
  }
  return 0LL;
}
