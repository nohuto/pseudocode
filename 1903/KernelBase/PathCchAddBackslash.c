/*
 * XREFs of PathCchAddBackslash @ 0x18001F410
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall PathCchAddBackslash(PWSTR pszPath, size_t cchPath)
{
  return PathCchAddBackslashEx(pszPath, cchPath, 0LL, 0LL);
}
