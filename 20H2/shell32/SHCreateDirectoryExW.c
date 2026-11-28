/*
 * XREFs of SHCreateDirectoryExW @ 0x180025900
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
int __stdcall SHCreateDirectoryExW(HWND hwnd, LPCWSTR pszPath, const SECURITY_ATTRIBUTES *psa)
{
  return SHCORE_290(hwnd, pszPath, psa);
}
