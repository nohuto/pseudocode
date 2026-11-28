/*
 * XREFs of PathCchRemoveBackslash @ 0x180087A70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall PathCchRemoveBackslash(PWSTR pszPath, size_t cchPath)
{
  return PathCchRemoveBackslashEx(pszPath, cchPath, 0LL, 0LL);
}
