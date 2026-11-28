/*
 * XREFs of PathAllocCombine @ 0x18002B3E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall PathAllocCombine(PCWSTR pszPathIn, PCWSTR pszMore, ULONG dwFlags, PWSTR *ppszPathOut)
{
  return ?PathAllocCombine@@YAJPEBG0W4PATHCCH_OPTIONS@@PEAPEAG@Z(
           pszPathIn,
           pszMore,
           (enum PATHCCH_OPTIONS)dwFlags,
           ppszPathOut);
}
