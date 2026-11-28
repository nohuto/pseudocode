/*
 * XREFs of SHCreateDirectoryExA @ 0x18021B880
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
int __stdcall SHCreateDirectoryExA(HWND hwnd, LPCSTR pszPath, const SECURITY_ATTRIBUTES *psa)
{
  return STORAGE_SHCreateDirectoryExA(hwnd, pszPath, psa);
}
