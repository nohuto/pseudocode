/*
 * XREFs of UrlCombineA @ 0x1800AB270
 * Callers:
 *     UrlCanonicalizeA @ 0x1800AB1D0 (UrlCanonicalizeA.c)
 * Callees:
 *     ?FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z @ 0x1800AA410 (-FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z.c)
 */

HRESULT __stdcall UrlCombineA(PCSTR pszBase, PCSTR pszRelative, PSTR pszCombined, DWORD *pcchCombined, DWORD dwFlags)
{
  HRESULT result; // eax

  result = -2147024809;
  if ( pszBase && pszRelative )
  {
    if ( pcchCombined )
      return FormUrlCombineResultA(pszBase, pszRelative, pszCombined, pcchCombined, dwFlags);
  }
  return result;
}
