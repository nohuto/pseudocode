/*
 * XREFs of StrRChrA @ 0x180050280
 * Callers:
 *     PathParseIconLocationA @ 0x1800D3D10 (PathParseIconLocationA.c)
 * Callees:
 *     CharNextA @ 0x1800503B0 (CharNextA.c)
 *     ChrCmpA_inline @ 0x1800503F4 (ChrCmpA_inline.c)
 *     lstrlenA @ 0x1800512C0 (lstrlenA.c)
 */

PSTR __stdcall StrRChrA(PCSTR pszStart, PCSTR pszEnd, WORD wMatch)
{
  CHAR *v3; // rsi
  PCSTR v5; // rbx
  const CHAR *v6; // rdi

  v3 = 0LL;
  v5 = pszEnd;
  v6 = pszStart;
  if ( !pszEnd )
    v5 = &pszStart[lstrlenA(pszStart)];
  for ( ; v6 < v5; v6 = CharNextA(v6) )
  {
    if ( !(unsigned int)ChrCmpA_inline(*(unsigned __int16 *)v6, wMatch) )
      v3 = (CHAR *)v6;
  }
  return v3;
}
