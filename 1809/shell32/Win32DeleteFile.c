/*
 * XREFs of Win32DeleteFile @ 0x180193CF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall Win32DeleteFile(PCWSTR pszPath)
{
  return SHDeleteFilePidl(pszPath);
}
