/*
 * XREFs of StrRStrIA @ 0x1800A81A0
 * Callers:
 *     <none>
 * Callees:
 *     ChrCmpIA @ 0x1800196E0 (ChrCmpIA.c)
 *     IsDBCSLeadByte @ 0x18001B980 (IsDBCSLeadByte.c)
 *     CharNextA @ 0x18001C9C0 (CharNextA.c)
 *     StrCmpNIA @ 0x18001DAE0 (StrCmpNIA.c)
 *     lstrlenA @ 0x18001EE80 (lstrlenA.c)
 */

PSTR __stdcall StrRStrIA(PCSTR pszSource, PCSTR pszLast, PCSTR pszSrch)
{
  CHAR *v3; // r14
  PCSTR v5; // rsi
  const CHAR *v6; // rbx
  WORD v7; // bp
  int i; // r15d

  v3 = 0LL;
  v5 = pszLast;
  v6 = pszSource;
  if ( !pszLast )
    v5 = &pszSource[lstrlenA(pszSource)];
  if ( v6 && pszSrch && *pszSrch )
  {
    v7 = *(_WORD *)pszSrch;
    if ( !IsDBCSLeadByte(*(_WORD *)pszSrch) )
      v7 = (unsigned __int8)v7;
    for ( i = lstrlenA(pszSrch); *v6; v6 = CharNextA(v6) )
    {
      if ( v6 >= v5 )
        break;
      if ( !ChrCmpIA(*(_WORD *)v6, v7) && !StrCmpNIA(v6, pszSrch, i) )
        v3 = (CHAR *)v6;
    }
  }
  return v3;
}
