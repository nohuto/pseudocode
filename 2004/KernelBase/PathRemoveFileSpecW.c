/*
 * XREFs of PathRemoveFileSpecW @ 0x18004AA00
 * Callers:
 *     PathRelativePathToW @ 0x180003A90 (PathRelativePathToW.c)
 * Callees:
 *     PathCchRemoveFileSpec @ 0x18004AA60 (PathCchRemoveFileSpec.c)
 *     PathIsUNCW @ 0x18004C6C0 (PathIsUNCW.c)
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
