/*
 * XREFs of PathCchAppend @ 0x1800785B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall PathCchAppend(PWSTR pszPath, size_t cchPath, PCWSTR pszMore)
{
  return PathCchAppendEx(pszPath, cchPath, pszMore, 0);
}
