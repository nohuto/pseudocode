/*
 * XREFs of PathAllocCanonicalize @ 0x1800712B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall PathAllocCanonicalize(PCWSTR pszPathIn, ULONG dwFlags, PWSTR *ppszPathOut)
{
  return ?PathAllocCanonicalize@@YAJPEBGW4PATHCCH_OPTIONS@@PEAPEAG@Z(
           pszPathIn,
           (enum PATHCCH_OPTIONS)dwFlags,
           ppszPathOut);
}
