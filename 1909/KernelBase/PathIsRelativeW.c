/*
 * XREFs of PathIsRelativeW @ 0x180069200
 * Callers:
 *     <none>
 * Callees:
 *     PathGetDriveNumberW @ 0x180069240 (PathGetDriveNumberW.c)
 */

BOOL __stdcall PathIsRelativeW(LPCWSTR pszPath)
{
  return !pszPath || !*pszPath || *pszPath != 92 && PathGetDriveNumberW(pszPath) == -1;
}
