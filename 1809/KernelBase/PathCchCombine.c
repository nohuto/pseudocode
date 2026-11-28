/*
 * XREFs of PathCchCombine @ 0x180078ED0
 * Callers:
 *     <none>
 * Callees:
 *     PathCchCombineEx @ 0x18002DA80 (PathCchCombineEx.c)
 */

HRESULT __stdcall PathCchCombine(PWSTR pszPathOut, size_t cchPathOut, PCWSTR pszPathIn, PCWSTR pszMore)
{
  return PathCchCombineEx(pszPathOut, cchPathOut, pszPathIn, pszMore, 0);
}
