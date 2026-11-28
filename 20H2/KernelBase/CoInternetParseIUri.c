/*
 * XREFs of CoInternetParseIUri @ 0x180132BB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CoInternetParseIUri(
        IUri *pIUri,
        PARSEACTION ParseAction,
        DWORD dwFlags,
        LPWSTR pwzResult,
        DWORD cchResult,
        DWORD *pcchResult,
        DWORD_PTR dwReserved)
{
  HRESULT result; // eax

  result = -2147024882;
  if ( !pcchResult || !pwzResult )
    return -2147467261;
  if ( !pIUri )
    return -2147024809;
  return result;
}
