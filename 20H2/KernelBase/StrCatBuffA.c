/*
 * XREFs of StrCatBuffA @ 0x1800E74E0
 * Callers:
 *     <none>
 * Callees:
 *     StringCchCatA @ 0x1800E7E64 (StringCchCatA.c)
 */

PSTR __stdcall StrCatBuffA(PSTR pszDest, PCSTR pszSrc, int cchDestBuffSize)
{
  if ( pszDest && pszSrc )
    StringCchCatA(pszDest, cchDestBuffSize, pszSrc);
  return pszDest;
}
