/*
 * XREFs of SHSetFolderPathA @ 0x18025A690
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall SHSetFolderPathA(int csidl, HANDLE hToken, DWORD dwFlags, LPCSTR pszPath)
{
  return SHSetFolderPathA_0(csidl, hToken, dwFlags, pszPath);
}
