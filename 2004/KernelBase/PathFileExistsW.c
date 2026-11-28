/*
 * XREFs of PathFileExistsW @ 0x180016D30
 * Callers:
 *     <none>
 * Callees:
 *     SetErrorMode @ 0x180017530 (SetErrorMode.c)
 *     GetFileAttributesW @ 0x18002BF50 (GetFileAttributesW.c)
 */

BOOL __stdcall PathFileExistsW(LPCWSTR pszPath)
{
  BOOL v1; // edi
  UINT v3; // ebx

  v1 = 0;
  if ( pszPath )
  {
    v3 = SetErrorMode(1u);
    LOBYTE(v1) = GetFileAttributesW(pszPath) != -1;
    SetErrorMode(v3);
  }
  return v1;
}
