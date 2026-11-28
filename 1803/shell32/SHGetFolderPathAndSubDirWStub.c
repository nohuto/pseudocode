/*
 * XREFs of SHGetFolderPathAndSubDirWStub @ 0x1801E4E30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall SHGetFolderPathAndSubDirWStub(
        HWND hwnd,
        int csidl,
        HANDLE hToken,
        DWORD dwFlags,
        LPCWSTR pszSubDir,
        LPWSTR pszPath)
{
  return SHGetFolderPathAndSubDirW(hwnd, csidl, hToken, dwFlags, pszSubDir, pszPath);
}
