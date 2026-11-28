/*
 * XREFs of StrTrimW @ 0x18005D790
 * Callers:
 *     <none>
 * Callees:
 *     StrChrW @ 0x180037F00 (StrChrW.c)
 *     lstrlenW @ 0x18003A150 (lstrlenW.c)
 *     memmove_0 @ 0x180091643 (memmove_0.c)
 */

BOOL __stdcall StrTrimW(PWSTR psz, PCWSTR pszTrimChars)
{
  BOOL v2; // esi
  PWSTR v5; // rbx
  WCHAR v6; // di
  WCHAR *v7; // r14
  WCHAR v8; // dx
  const WCHAR *v9; // r12
  PCWSTR v10; // rcx
  WCHAR v11; // ax
  PWSTR v13; // rax
  int v14; // eax

  v2 = 0;
  if ( !psz || !pszTrimChars )
    return 0;
  v5 = psz;
  v6 = *psz;
  v7 = 0LL;
  if ( *psz )
  {
    v8 = *psz;
    do
    {
      v6 = v8;
      if ( !StrChrW(pszTrimChars, v8) )
        break;
      v6 = v5[1];
      ++v5;
      v8 = v6;
    }
    while ( v6 );
  }
  v9 = v5;
  if ( v6 )
  {
    do
    {
      v10 = pszTrimChars;
      if ( *pszTrimChars )
      {
        v11 = *pszTrimChars;
        while ( v11 != *v5 )
        {
          v11 = v10[1];
          ++v10;
          if ( !v11 )
            goto LABEL_11;
        }
        v13 = v5;
        if ( v7 )
          v13 = v7;
        v7 = v13;
      }
      else
      {
LABEL_11:
        v7 = 0LL;
      }
      ++v5;
    }
    while ( *v5 );
    if ( v7 )
    {
      *v7 = 0;
      v2 = 1;
    }
  }
  if ( v9 <= psz )
    return v2;
  v14 = lstrlenW(v9);
  memmove_0(psz, v9, 2LL * (v14 + 1));
  return 1;
}
