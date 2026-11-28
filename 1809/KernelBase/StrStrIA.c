/*
 * XREFs of StrStrIA @ 0x180011380
 * Callers:
 *     <none>
 * Callees:
 *     StrCmpNIA @ 0x180011170 (StrCmpNIA.c)
 *     StrChrIA @ 0x180014D20 (StrChrIA.c)
 *     CharNextA @ 0x1800151D0 (CharNextA.c)
 *     lstrlenA @ 0x180022F00 (lstrlenA.c)
 */

PSTR __stdcall StrStrIA(PCSTR pszFirst, PCSTR pszSrch)
{
  const CHAR *v3; // rdi
  int v4; // eax
  WORD v5; // si
  int v6; // ebp
  const CHAR *v7; // rax
  const CHAR *v8; // rdi

  v3 = pszFirst;
  if ( !pszFirst || !pszSrch )
    return 0LL;
  v4 = lstrlenA(pszSrch);
  v5 = *(_WORD *)pszSrch;
  v6 = v4;
  while ( 1 )
  {
    v7 = StrChrIA(v3, v5);
    v8 = v7;
    if ( !v7 || !StrCmpNIA(v7, pszSrch, v6) )
      break;
    v3 = CharNextA(v8);
  }
  return (PSTR)v8;
}
