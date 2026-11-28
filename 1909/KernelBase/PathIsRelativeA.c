/*
 * XREFs of PathIsRelativeA @ 0x1800D4030
 * Callers:
 *     <none>
 * Callees:
 *     PathGetDriveNumberA @ 0x180050100 (PathGetDriveNumberA.c)
 */

BOOL __stdcall PathIsRelativeA(LPCSTR pszPath)
{
  return !pszPath || !*pszPath || *pszPath != 92 && PathGetDriveNumberA(pszPath) == -1;
}
