/*
 * XREFs of SHCreateDirectoryExAStub @ 0x18021A8D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
int __stdcall SHCreateDirectoryExAStub(HWND hwnd, LPCSTR pszPath, const SECURITY_ATTRIBUTES *psa)
{
  return STORAGE_SHCreateDirectoryExA(hwnd, pszPath, psa);
}
