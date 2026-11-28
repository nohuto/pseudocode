/*
 * XREFs of CopyFileW @ 0x180050250
 * Callers:
 *     <none>
 * Callees:
 *     CopyFileExW @ 0x1800504A0 (CopyFileExW.c)
 */

BOOL __stdcall CopyFileW(LPCWSTR lpExistingFileName, LPCWSTR lpNewFileName, BOOL bFailIfExists)
{
  return CopyFileExW(lpExistingFileName, lpNewFileName, 0LL, 0LL, 0LL, bFailIfExists);
}
