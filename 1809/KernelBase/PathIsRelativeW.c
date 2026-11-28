/*
 * XREFs of PathIsRelativeW @ 0x1800668B0
 * Callers:
 *     <none>
 * Callees:
 *     PathGetDriveNumberW @ 0x1800668F0 (PathGetDriveNumberW.c)
 */

BOOL __stdcall PathIsRelativeW(LPCWSTR pszPath)
{
  return !pszPath || !*pszPath || *pszPath != 92 && PathGetDriveNumberW(pszPath) == -1;
}
