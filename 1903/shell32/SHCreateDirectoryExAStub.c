/*
 * XREFs of SHCreateDirectoryExAStub @ 0x1801F7F00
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
