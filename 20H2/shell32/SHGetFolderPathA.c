/*
 * XREFs of SHGetFolderPathA @ 0x18025A4C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall SHGetFolderPathA(HWND hwnd, int csidl, HANDLE hToken, DWORD dwFlags, LPSTR pszPath)
{
  return SHGetFolderPathA_0(hwnd, csidl, hToken, dwFlags, pszPath);
}
