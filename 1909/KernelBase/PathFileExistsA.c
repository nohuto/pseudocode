/*
 * XREFs of PathFileExistsA @ 0x180089D90
 * Callers:
 *     <none>
 * Callees:
 *     SetErrorMode @ 0x180015E30 (SetErrorMode.c)
 *     GetFileAttributesA @ 0x180057950 (GetFileAttributesA.c)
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
