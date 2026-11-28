/*
 * XREFs of ?GetOneParameter@@YAPEAGPEBGPEAGPEAIH@Z @ 0x1804BA934
 * Callers:
 *     ?GetDDECommands@@YAPEAIPEAGPEBU_DDECOMMANDINFO@@H@Z @ 0x1804BA550 (-GetDDECommands@@YAPEAIPEAGPEBU_DDECOMMANDINFO@@H@Z.c)
 * Callees:
 *     ?SkipWhite@@YAPEBGPEBG@Z @ 0x1804BB544 (-SkipWhite@@YAPEBGPEBG@Z.c)
 */

LPWSTR __fastcall GetOneParameter(const unsigned __int16 *a1, LPWSTR a2, unsigned int *a3, int a4)
{
  LPWSTR v5; // rdi
  LPWSTR v6; // rcx
  LPWSTR v7; // rdx
  WCHAR v8; // cx
  WCHAR v9; // ax
  WCHAR v10; // r8
  int v11; // ecx
  __int64 v12; // r8
  LPWSTR v13; // rax
  unsigned __int16 *v14; // rax
  WCHAR v15; // dx
  WCHAR v16; // ax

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
          goto LABEL_16;
        }
      }
      return 0LL;
    }
    *a3 = v6 - a1;
    if ( !*v6 )
      return 0LL;
    v15 = *v6;
    do
    {
      v16 = v15;
      if ( v15 == 34 )
        break;
      v6 = CharNextW(v6);
      v16 = *v6;
      v15 = *v6;
    }
    while ( *v6 );
    if ( !v16 )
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
LABEL_16:
          v10 = *a2;
          if ( *a2 )
          {
            v11 = v10;
            while ( 1 )
            {
              v10 = v11;
              if ( (_WORD)v11 == 44 || (_WORD)v11 == 41 )
                break;
              if ( (unsigned __int16)(v11 - 40) <= 0x35u )
              {
                v12 = 0x28000000000001LL;
                if ( _bittest64(&v12, (unsigned int)(v11 - 40)) )
                  return 0LL;
              }
              v13 = a2;
              if ( (unsigned __int16)v11 <= 0x20u )
                v13 = v5;
              v5 = v13;
              a2 = CharNextW(a2);
              v11 = *a2;
              if ( !(_WORD)v11 )
              {
                v10 = 0;
                break;
              }
            }
          }
          v14 = a2 + 1;
          v5[1] = 0;
          if ( v10 != 44 )
            return a2;
          return v14;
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
