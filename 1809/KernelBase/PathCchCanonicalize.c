/*
 * XREFs of PathCchCanonicalize @ 0x180080F50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall PathCchCanonicalize(PWSTR pszPathOut, size_t cchPathOut, PCWSTR pszPathIn)
{
  return PathCchCanonicalizeEx((char *)pszPathOut, cchPathOut, pszPathIn, PATHCCH_NONE);
}
