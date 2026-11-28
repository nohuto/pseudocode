/*
 * XREFs of SHGetFolderPathW @ 0x1800ADB60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall SHGetFolderPathW(HWND hwnd, int csidl, HANDLE hToken, DWORD dwFlags, LPWSTR pszPath)
{
  return SHGetFolderPathW_0(hwnd, csidl, hToken, dwFlags, pszPath);
}
