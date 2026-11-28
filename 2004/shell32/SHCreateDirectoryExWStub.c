/*
 * XREFs of SHCreateDirectoryExWStub @ 0x180024CD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
int __stdcall SHCreateDirectoryExWStub(HWND hwnd, LPCWSTR pszPath, const SECURITY_ATTRIBUTES *psa)
{
  return SHCreateDirectoryExW(hwnd, pszPath, psa);
}
