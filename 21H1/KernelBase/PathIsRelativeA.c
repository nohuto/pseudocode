/*
 * XREFs of PathIsRelativeA @ 0x1800DB1D0
 * Callers:
 *     <none>
 * Callees:
 *     PathGetDriveNumberA @ 0x1800770C0 (PathGetDriveNumberA.c)
 */

BOOL __stdcall PathIsRelativeA(LPCSTR pszPath)
{
  return !pszPath || !*pszPath || *pszPath != 92 && PathGetDriveNumberA(pszPath) == -1;
}
