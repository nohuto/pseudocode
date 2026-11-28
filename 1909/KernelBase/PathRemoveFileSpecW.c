/*
 * XREFs of PathRemoveFileSpecW @ 0x180068EF0
 * Callers:
 *     PathRelativePathToW @ 0x180004E70 (PathRelativePathToW.c)
 * Callees:
 *     PathIsUNCW @ 0x180025350 (PathIsUNCW.c)
 *     PathCchRemoveFileSpec @ 0x180068F50 (PathCchRemoveFileSpec.c)
 */

BOOL __stdcall PathRemoveFileSpecW(LPWSTR pszPath)
{
  BOOL v1; // ebx
  HRESULT v3; // esi

  v1 = 0;
  if ( !pszPath )
    return 0;
  v3 = PathCchRemoveFileSpec(pszPath, 0x8000uLL);
  if ( v3 == 1 )
  {
    if ( PathIsUNCW(pszPath) )
      v3 = PathCchRemoveFileSpec(pszPath + 2, 0x8000uLL);
  }
  LOBYTE(v1) = v3 == 0;
  return v1;
}
