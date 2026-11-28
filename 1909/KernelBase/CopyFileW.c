/*
 * XREFs of CopyFileW @ 0x18007CEE0
 * Callers:
 *     <none>
 * Callees:
 *     CopyFileExW @ 0x18007CF10 (CopyFileExW.c)
 */

BOOL __stdcall CopyFileW(LPCWSTR lpExistingFileName, LPCWSTR lpNewFileName, BOOL bFailIfExists)
{
  return CopyFileExW(lpExistingFileName, lpNewFileName, 0LL, 0LL, 0LL, bFailIfExists);
}
