/*
 * XREFs of PathCchAppend @ 0x180113259
 * Callers:
 *     sub_180565018 @ 0x180565018 (sub_180565018.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall PathCchAppend(PWSTR pszPath, size_t cchPath, PCWSTR pszMore)
{
  return __imp_PathCchAppend(pszPath, cchPath, pszMore);
}
