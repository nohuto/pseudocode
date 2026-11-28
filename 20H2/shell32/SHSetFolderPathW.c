/*
 * XREFs of SHSetFolderPathW @ 0x18025A6B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall SHSetFolderPathW(int csidl, HANDLE hToken, DWORD dwFlags, LPCWSTR pszPath)
{
  return SHSetFolderPathW_0(csidl, hToken, dwFlags, pszPath);
}
