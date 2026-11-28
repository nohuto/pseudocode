/*
 * XREFs of PathIsRelativeA @ 0x1800BFEF0
 * Callers:
 *     <none>
 * Callees:
 *     PathGetDriveNumberA @ 0x18001D480 (PathGetDriveNumberA.c)
 */

BOOL __stdcall PathIsRelativeA(LPCSTR pszPath)
{
  BOOL v1; // ebx

  v1 = 0;
  if ( !pszPath || !*pszPath )
    return 1;
  if ( *pszPath == 92 )
    return 0;
  LOBYTE(v1) = PathGetDriveNumberA(pszPath) == -1;
  return v1;
}
