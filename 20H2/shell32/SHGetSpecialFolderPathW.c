/*
 * XREFs of SHGetSpecialFolderPathW @ 0x1800C6460
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall SHGetSpecialFolderPathW(HWND hwnd, LPWSTR pszPath, int csidl, BOOL fCreate)
{
  return SHGetSpecialFolderPathW_0(hwnd, pszPath, csidl, fCreate);
}
