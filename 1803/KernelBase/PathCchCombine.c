/*
 * XREFs of PathCchCombine @ 0x18006A3A0
 * Callers:
 *     <none>
 * Callees:
 *     PathCchCombineEx @ 0x1800362F0 (PathCchCombineEx.c)
 */

HRESULT __stdcall PathCchCombine(PWSTR pszPathOut, size_t cchPathOut, PCWSTR pszPathIn, PCWSTR pszMore)
{
  return PathCchCombineEx(pszPathOut, cchPathOut, pszPathIn, pszMore, 0);
}
