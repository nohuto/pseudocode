/*
 * XREFs of StrTrimA @ 0x1800BF700
 * Callers:
 *     <none>
 * Callees:
 *     CharNextA @ 0x1800151D0 (CharNextA.c)
 *     lstrlenA @ 0x180022F00 (lstrlenA.c)
 *     StrChrA @ 0x180054E50 (StrChrA.c)
 *     memmove_0 @ 0x180094C53 (memmove_0.c)
 */

BOOL __stdcall StrTrimA(PSTR psz, PCSTR pszTrimChars)
{
  BOOL v2; // ebx
  WORD *v5; // r14
  WORD *v6; // rdi
  const CHAR *v7; // rbp
  WORD *v8; // rax
  int v9; // eax

  v2 = 0;
  if ( psz && pszTrimChars )
  {
    v5 = 0LL;
    v6 = (WORD *)psz;
    if ( *psz )
    {
      do
      {
        if ( !StrChrA(pszTrimChars, *v6) )
          break;
        v6 = (WORD *)CharNextA((LPCSTR)v6);
      }
      while ( *(_BYTE *)v6 );
    }
    v7 = (const CHAR *)v6;
    if ( *(_BYTE *)v6 )
    {
      do
      {
        if ( StrChrA(pszTrimChars, *v6) )
        {
          v8 = v6;
          if ( v5 )
            v8 = v5;
          v5 = v8;
        }
        else
        {
          v5 = 0LL;
        }
        v6 = (WORD *)CharNextA((LPCSTR)v6);
      }
      while ( *(_BYTE *)v6 );
      if ( v5 )
      {
        *(_BYTE *)v5 = 0;
        v2 = 1;
      }
    }
    if ( v7 > psz )
    {
      v9 = lstrlenA(v7);
      memmove_0(psz, v7, v9 + 1);
      return 1;
    }
  }
  return v2;
}
