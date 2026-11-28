/*
 * XREFs of SHGetFolderPathWStub @ 0x18003BF20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall SHGetFolderPathWStub(HWND hwnd, int csidl, HANDLE hToken, DWORD dwFlags, LPWSTR pszPath)
{
  return SHGetFolderPathW(hwnd, csidl, hToken, dwFlags, pszPath);
}
