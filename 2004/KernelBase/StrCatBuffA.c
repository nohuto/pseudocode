/*
 * XREFs of StrCatBuffA @ 0x1800C5280
 * Callers:
 *     <none>
 * Callees:
 *     StringCchCatA @ 0x1800C5C04 (StringCchCatA.c)
 */

PSTR __stdcall StrCatBuffA(PSTR pszDest, PCSTR pszSrc, int cchDestBuffSize)
{
  if ( pszDest && pszSrc )
    StringCchCatA(pszDest, cchDestBuffSize, pszSrc);
  return pszDest;
}
