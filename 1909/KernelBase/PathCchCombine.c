/*
 * XREFs of PathCchCombine @ 0x180028C50
 * Callers:
 *     <none>
 * Callees:
 *     PathCchCombineEx @ 0x18002BD00 (PathCchCombineEx.c)
 */

HRESULT __stdcall PathCchCombine(PWSTR pszPathOut, size_t cchPathOut, PCWSTR pszPathIn, PCWSTR pszMore)
{
  return PathCchCombineEx(pszPathOut, cchPathOut, pszPathIn, pszMore, 0);
}
