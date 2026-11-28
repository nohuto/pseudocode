/*
 * XREFs of StrCatBuffW @ 0x1800BDB90
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18001CE60 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 */

PWSTR __stdcall StrCatBuffW(PWSTR pszDest, PCWSTR pszSrc, int cchDestBuffSize)
{
  if ( pszDest && pszSrc )
    StringCchCatW(pszDest, cchDestBuffSize, (char *)pszSrc);
  return pszDest;
}
