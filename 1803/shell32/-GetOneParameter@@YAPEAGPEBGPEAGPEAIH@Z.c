/*
 * XREFs of ?GetOneParameter@@YAPEAGPEBGPEAGPEAIH@Z @ 0x18042293C
 * Callers:
 *     ?GetDDECommands@@YAPEAIPEAGPEBU_DDECOMMANDINFO@@H@Z @ 0x1804225B8 (-GetDDECommands@@YAPEAIPEAGPEBU_DDECOMMANDINFO@@H@Z.c)
 * Callees:
 *     ?SkipWhite@@YAPEBGPEBG@Z @ 0x1804235E4 (-SkipWhite@@YAPEBGPEBG@Z.c)
 */

LPWSTR __fastcall GetOneParameter(const unsigned __int16 *a1, LPWSTR a2, unsigned int *a3, int a4)
{
  LPWSTR v5; // rdi
  LPWSTR v6; // rcx
  LPWSTR v7; // rdx
  WCHAR v8; // cx
  WCHAR v9; // ax
  WCHAR v11; // r8
  WCHAR v12; // cx
  __int64 v13; // r8
  LPWSTR v14; // rax
  unsigned __int16 *v15; // rax
  WCHAR v16; // dx
  WCHAR v17; // ax

  if ( *a2 == 34 )
  {
    v6 = a2 + 1;
    if ( a4 )
    {
      *a3 = a2 - a1;
      v7 = a2 + 1;
      if ( *v6 )
      {
        v8 = *v6;
        do
        {
          v9 = v8;
          if ( v8 == 34 )
            break;
          v7 = CharNextW(v7);
          v9 = *v7;
          v8 = *v7;
        }
        while ( *v7 );
        if ( v9 )
        {
          v5 = v7;
          a2 = v7 + 1;
          goto LABEL_17;
        }
      }
      return 0LL;
    }
    *a3 = v6 - a1;
    if ( !*v6 )
      return 0LL;
    v16 = *v6;
    do
    {
      v17 = v16;
      if ( v16 == 34 )
        break;
      v6 = CharNextW(v6);
      v17 = *v6;
      v16 = *v6;
    }
    while ( *v6 );
    if ( !v17 )
      return 0LL;
    *v6 = 0;
    a2 = (LPWSTR)SkipWhite(v6 + 1);
    if ( *a2 == 44 )
      goto LABEL_36;
  }
  else
  {
    if ( *a2 == 40 )
      return 0LL;
    if ( *a2 != 41 )
    {
      if ( *a2 != 44 )
      {
        if ( *a2 != 91 && *a2 != 93 )
        {
          v5 = a2;
          *a3 = a2 - a1;
LABEL_17:
          v11 = *a2;
          if ( *a2 )
          {
            v12 = *a2;
            while ( 1 )
            {
              v11 = v12;
              if ( v12 == 44 || v12 == 41 )
                break;
              if ( (unsigned __int16)(v12 - 40) <= 0x35u )
              {
                v13 = 0x28000000000001LL;
                if ( _bittest64(&v13, (unsigned __int16)(v12 - 40)) )
                  return 0LL;
              }
              v14 = a2;
              if ( v12 <= 0x20u )
                v14 = v5;
              v5 = v14;
              a2 = CharNextW(a2);
              v12 = *a2;
              if ( !*a2 )
              {
                v11 = 0;
                break;
              }
            }
          }
          v15 = a2 + 1;
          v5[1] = 0;
          if ( v11 != 44 )
            return a2;
          return v15;
        }
        return 0LL;
      }
      *a3 = a2 - a1;
      *a2 = 0;
LABEL_36:
      ++a2;
    }
  }
  return a2;
}
