/*
 * XREFs of PathCchCombine @ 0x180074E70
 * Callers:
 *     <none>
 * Callees:
 *     PathCchCombineEx @ 0x1800276B0 (PathCchCombineEx.c)
 */

HRESULT __stdcall PathCchCombine(PWSTR pszPathOut, size_t cchPathOut, PCWSTR pszPathIn, PCWSTR pszMore)
{
  return PathCchCombineEx(pszPathOut, cchPathOut, pszPathIn, pszMore, 0);
}
