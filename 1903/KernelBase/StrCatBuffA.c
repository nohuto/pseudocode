/*
 * XREFs of StrCatBuffA @ 0x1800BDB60
 * Callers:
 *     <none>
 * Callees:
 *     StringCchCatA @ 0x1800BE3E4 (StringCchCatA.c)
 */

PSTR __stdcall StrCatBuffA(PSTR pszDest, PCSTR pszSrc, int cchDestBuffSize)
{
  if ( pszDest && pszSrc )
    StringCchCatA(pszDest, cchDestBuffSize, pszSrc);
  return pszDest;
}
