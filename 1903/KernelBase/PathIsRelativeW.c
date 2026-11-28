/*
 * XREFs of PathIsRelativeW @ 0x180068A40
 * Callers:
 *     <none>
 * Callees:
 *     PathGetDriveNumberW @ 0x180068A80 (PathGetDriveNumberW.c)
 */

BOOL __stdcall PathIsRelativeW(LPCWSTR pszPath)
{
  return !pszPath || !*pszPath || *pszPath != 92 && PathGetDriveNumberW(pszPath) == -1;
}
