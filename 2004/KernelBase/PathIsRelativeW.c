/*
 * XREFs of PathIsRelativeW @ 0x180068B70
 * Callers:
 *     <none>
 * Callees:
 *     PathGetDriveNumberW @ 0x180068BB0 (PathGetDriveNumberW.c)
 */

BOOL __stdcall PathIsRelativeW(LPCWSTR pszPath)
{
  return !pszPath || !*pszPath || *pszPath != 92 && PathGetDriveNumberW(pszPath) == -1;
}
