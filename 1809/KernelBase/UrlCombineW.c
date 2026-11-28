/*
 * XREFs of UrlCombineW @ 0x18007B120
 * Callers:
 *     <none>
 * Callees:
 *     ?FormUrlCombineResultW@@YAJPEBG0PEAGPEAKK@Z @ 0x18002F330 (-FormUrlCombineResultW@@YAJPEBG0PEAGPEAKK@Z.c)
 */

HRESULT __stdcall UrlCombineW(
        PCWSTR pszBase,
        PCWSTR pszRelative,
        PWSTR pszCombined,
        DWORD *pcchCombined,
        DWORD dwFlags)
{
  HRESULT result; // eax

  result = -2147024809;
  if ( pszBase && pszRelative )
  {
    if ( pcchCombined )
      return FormUrlCombineResultW(pszBase, pszRelative, pszCombined, pcchCombined, dwFlags);
  }
  return result;
}
