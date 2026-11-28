/*
 * XREFs of SHGetFolderPathAndSubDirW @ 0x1800C7C50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall SHGetFolderPathAndSubDirW(
        HWND hwnd,
        int csidl,
        HANDLE hToken,
        DWORD dwFlags,
        LPCWSTR pszSubDir,
        LPWSTR pszPath)
{
  return SHGetFolderPathAndSubDirW_0(hwnd, csidl, hToken, dwFlags, pszSubDir, pszPath);
}
