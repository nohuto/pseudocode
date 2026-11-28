/*
 * XREFs of SHGetFolderPathAndSubDirAStub @ 0x1801E4E20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall SHGetFolderPathAndSubDirAStub(
        HWND hwnd,
        int csidl,
        HANDLE hToken,
        DWORD dwFlags,
        LPCSTR pszSubDir,
        LPSTR pszPath)
{
  return SHGetFolderPathAndSubDirA(hwnd, csidl, hToken, dwFlags, pszSubDir, pszPath);
}
