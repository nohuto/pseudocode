/*
 * XREFs of SHSetFolderPathWStub @ 0x180259910
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall SHSetFolderPathWStub(int csidl, HANDLE hToken, DWORD dwFlags, LPCWSTR pszPath)
{
  return SHSetFolderPathW(csidl, hToken, dwFlags, pszPath);
}
