/*
 * XREFs of PathFileExistsA @ 0x180092DD0
 * Callers:
 *     <none>
 * Callees:
 *     SetErrorMode @ 0x18002C810 (SetErrorMode.c)
 *     GetFileAttributesA @ 0x18002CE60 (GetFileAttributesA.c)
 */

BOOL __stdcall PathFileExistsA(LPCSTR pszPath)
{
  BOOL v1; // edi
  UINT v3; // ebx

  v1 = 0;
  if ( pszPath )
  {
    v3 = SetErrorMode(1u);
    LOBYTE(v1) = GetFileAttributesA(pszPath) != -1;
    SetErrorMode(v3);
  }
  return v1;
}
