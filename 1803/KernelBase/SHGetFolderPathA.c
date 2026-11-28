/*
 * XREFs of SHGetFolderPathA @ 0x1800EF7B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall SHGetFolderPathA(HWND hwnd, int csidl, HANDLE hToken, DWORD dwFlags, LPSTR pszPath)
{
  *pszPath = 0;
  return -2147024769;
}
