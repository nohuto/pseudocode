/*
 * XREFs of SHGetFolderPathA @ 0x180110670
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
