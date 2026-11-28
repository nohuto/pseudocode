/*
 * XREFs of SHGetFolderPathAndSubDirW @ 0x180132670
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall SHGetFolderPathAndSubDirW(
        HWND hwnd,
        int csidl,
        HANDLE hToken,
        DWORD dwFlags,
        LPCWSTR pszSubDir,
        LPWSTR pszPath)
{
  *pszPath = 0;
  return -2147024769;
}
