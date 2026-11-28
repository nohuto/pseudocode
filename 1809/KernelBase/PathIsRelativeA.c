/*
 * XREFs of PathIsRelativeA @ 0x1800D5320
 * Callers:
 *     <none>
 * Callees:
 *     PathGetDriveNumberA @ 0x1800112A0 (PathGetDriveNumberA.c)
 */

BOOL __stdcall PathIsRelativeA(LPCSTR pszPath)
{
  return !pszPath || !*pszPath || *pszPath != 92 && PathGetDriveNumberA(pszPath) == -1;
}
