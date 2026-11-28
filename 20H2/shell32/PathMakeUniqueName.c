/*
 * XREFs of PathMakeUniqueName @ 0x18023AED0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18023AF00 @ 0x18023AF00 (sub_18023AF00.c)
 */

// local variable allocation has failed, the output may be wrong!
BOOL __stdcall PathMakeUniqueName(
        PWSTR pszUniqueName,
        UINT cchMax,
        PCWSTR pszTemplate,
        PCWSTR pszLongPlate,
        PCWSTR pszDir)
{
  return sub_18023AF00(pszUniqueName, *(size_t *)&cchMax, pszTemplate, (__int64)pszDir, 1, 0LL);
}
