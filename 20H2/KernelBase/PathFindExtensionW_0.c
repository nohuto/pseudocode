/*
 * XREFs of PathFindExtensionW_0 @ 0x180132780
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LPWSTR __stdcall PathFindExtensionW_0(LPCWSTR pszPath)
{
  return (LPWSTR)((unsigned __int64)&word_1801EB384 & -(__int64)(pszPath != 0LL));
}
