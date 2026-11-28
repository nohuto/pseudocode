/*
 * XREFs of PathFindExtensionW_0 @ 0x1800EF8E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LPWSTR __stdcall PathFindExtensionW_0(LPCWSTR pszPath)
{
  return (LPWSTR)((unsigned __int64)&word_1801874D4 & -(__int64)(pszPath != 0LL));
}
