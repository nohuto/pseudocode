/*
 * XREFs of CopyFileW @ 0x1800677F0
 * Callers:
 *     <none>
 * Callees:
 *     CopyFileExW @ 0x180067820 (CopyFileExW.c)
 */

BOOL __stdcall CopyFileW(LPCWSTR lpExistingFileName, LPCWSTR lpNewFileName, BOOL bFailIfExists)
{
  return CopyFileExW(lpExistingFileName, lpNewFileName, 0LL, 0LL, 0LL, bFailIfExists);
}
