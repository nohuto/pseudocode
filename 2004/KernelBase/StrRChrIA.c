/*
 * XREFs of StrRChrIA @ 0x1800C55C0
 * Callers:
 *     <none>
 * Callees:
 *     IsDBCSLeadByte @ 0x18001B3B0 (IsDBCSLeadByte.c)
 *     CharNextA @ 0x180044010 (CharNextA.c)
 *     lstrlenA @ 0x180044300 (lstrlenA.c)
 *     ChrCmpIA @ 0x1800C50D0 (ChrCmpIA.c)
 */

PSTR __stdcall StrRChrIA(PCSTR pszStart, PCSTR pszEnd, WORD wMatch)
{
  CHAR *v3; // rbp
  PCSTR v5; // rbx
  const CHAR *v6; // rdi

  v3 = 0LL;
  v5 = pszEnd;
  v6 = pszStart;
  if ( !pszEnd )
    v5 = &pszStart[lstrlenA(pszStart)];
  if ( !IsDBCSLeadByte(wMatch) )
    wMatch = (unsigned __int8)wMatch;
  for ( ; v6 < v5; v6 = CharNextA(v6) )
  {
    if ( !ChrCmpIA(*(_WORD *)v6, wMatch) )
      v3 = (CHAR *)v6;
  }
  return v3;
}
