/*
 * XREFs of PathRemoveFileSpecA @ 0x1800BF870
 * Callers:
 *     PathRelativePathToA @ 0x1800C0080 (PathRelativePathToA.c)
 * Callees:
 *     ?PathCchRemoveFileSpecA@@YAJPEAD_K@Z @ 0x1800BEC8C (-PathCchRemoveFileSpecA@@YAJPEAD_K@Z.c)
 *     PathIsUNCA @ 0x1800BF5A0 (PathIsUNCA.c)
 */

BOOL __stdcall PathRemoveFileSpecA(LPSTR pszPath)
{
  const char *v1; // rdx
  BOOL v2; // ebx
  int v4; // esi
  const char *v5; // rdx

  v2 = 0;
  if ( !pszPath )
    return 0;
  v4 = PathCchRemoveFileSpecA(pszPath, v1);
  if ( v4 == 1 )
  {
    if ( PathIsUNCA(pszPath) )
      v4 = PathCchRemoveFileSpecA(pszPath + 2, v5);
  }
  LOBYTE(v2) = v4 == 0;
  return v2;
}
