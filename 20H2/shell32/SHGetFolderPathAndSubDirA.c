/*
 * XREFs of SHGetFolderPathAndSubDirA @ 0x18025A4E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall SHGetFolderPathAndSubDirA(
        HWND hwnd,
        int csidl,
        HANDLE hToken,
        DWORD dwFlags,
        LPCSTR pszSubDir,
        LPSTR pszPath)
{
  return SHGetFolderPathAndSubDirA_0(hwnd, csidl, hToken, dwFlags, pszSubDir, pszPath);
}
