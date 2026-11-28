/*
 * XREFs of StrChrIA @ 0x180019670
 * Callers:
 *     StrStrIA @ 0x18001DA50 (StrStrIA.c)
 *     StrCSpnIA @ 0x1800A7CB0 (StrCSpnIA.c)
 * Callees:
 *     ChrCmpIA @ 0x1800196E0 (ChrCmpIA.c)
 *     IsDBCSLeadByte @ 0x18001B980 (IsDBCSLeadByte.c)
 *     CharNextA @ 0x18001C9C0 (CharNextA.c)
 */

PSTR __stdcall StrChrIA(PCSTR pszStart, WORD wMatch)
{
  WORD v2; // di
  const CHAR *v3; // rbx

  v2 = wMatch;
  v3 = pszStart;
  if ( !pszStart )
    return 0LL;
  if ( !IsDBCSLeadByte(wMatch) )
    v2 = (unsigned __int8)v2;
  if ( !*v3 )
    return 0LL;
  while ( ChrCmpIA(*(_WORD *)v3, v2) )
  {
    v3 = CharNextA(v3);
    if ( !*v3 )
      return 0LL;
  }
  return (PSTR)v3;
}
