/*
 * XREFs of PathIsRelativeA @ 0x1800FDB30
 * Callers:
 *     <none>
 * Callees:
 *     PathGetDriveNumberA @ 0x18007E790 (PathGetDriveNumberA.c)
 */

BOOL __stdcall PathIsRelativeA(LPCSTR pszPath)
{
  return !pszPath || !*pszPath || *pszPath != 92 && PathGetDriveNumberA(pszPath) == -1;
}
