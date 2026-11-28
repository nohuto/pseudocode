/*
 * XREFs of PathFindExtensionW_0 @ 0x180105DB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LPWSTR __stdcall PathFindExtensionW_0(LPCWSTR pszPath)
{
  return (LPWSTR)((unsigned __int64)&word_1801ADD88 & -(__int64)(pszPath != 0LL));
}
