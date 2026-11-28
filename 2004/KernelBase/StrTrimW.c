/*
 * XREFs of StrTrimW @ 0x180062C60
 * Callers:
 *     <none>
 * Callees:
 *     lstrlenW @ 0x180024C40 (lstrlenW.c)
 *     StrChrW @ 0x180025A80 (StrChrW.c)
 *     memmove_0 @ 0x180092483 (memmove_0.c)
 */

BOOL __stdcall StrTrimW(PWSTR psz, PCWSTR pszTrimChars)
{
  BOOL v2; // ebx
  WCHAR v5; // di
  WCHAR *v6; // r15
  PWSTR v7; // rsi
  WCHAR v8; // dx
  const WCHAR *v9; // r12
  PCWSTR v10; // rax
  WCHAR v11; // cx
  PWSTR v13; // rax
  int v14; // eax

  v2 = 0;
  if ( psz && pszTrimChars )
  {
    v5 = *psz;
    v6 = 0LL;
    v7 = psz;
    if ( *psz )
    {
      v8 = *psz;
      do
      {
        v5 = v8;
        if ( !StrChrW(pszTrimChars, v8) )
          break;
        v5 = *++v7;
        v8 = *v7;
      }
      while ( *v7 );
    }
    v9 = v7;
    if ( v5 )
    {
      do
      {
        v10 = pszTrimChars;
        if ( *pszTrimChars )
        {
          v11 = *pszTrimChars;
          while ( v11 != *v7 )
          {
            v11 = *++v10;
            if ( !*v10 )
              goto LABEL_11;
          }
        }
        else
        {
LABEL_11:
          v10 = 0LL;
        }
        if ( v10 )
        {
          v13 = v7;
          if ( v6 )
            v13 = v6;
          v6 = v13;
        }
        else
        {
          v6 = 0LL;
        }
        ++v7;
      }
      while ( *v7 );
      if ( v6 )
      {
        *v6 = 0;
        v2 = 1;
      }
    }
    if ( v9 > psz )
    {
      v14 = lstrlenW(v9);
      memmove_0(psz, v9, 2LL * (v14 + 1));
      return 1;
    }
  }
  return v2;
}
