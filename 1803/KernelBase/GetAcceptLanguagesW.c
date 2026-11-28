/*
 * XREFs of GetAcceptLanguagesW @ 0x180042CE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall GetAcceptLanguagesW(LPWSTR pszLanguages, DWORD *pcchLanguages)
{
  return common_GetAcceptLanguages(pszLanguages, (int *)pcchLanguages);
}
