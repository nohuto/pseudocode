/*
 * XREFs of GetAcceptLanguagesW @ 0x18006C0C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall GetAcceptLanguagesW(LPWSTR pszLanguages, DWORD *pcchLanguages)
{
  return common_GetAcceptLanguages(pszLanguages);
}
