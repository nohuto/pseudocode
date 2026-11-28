/*
 * XREFs of SHGetSpecialFolderPathAStub @ 0x18022E5F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall SHGetSpecialFolderPathAStub(HWND hwnd, LPSTR pszPath, int csidl, BOOL fCreate)
{
  return SHGetSpecialFolderPathA(hwnd, pszPath, csidl, fCreate);
}
