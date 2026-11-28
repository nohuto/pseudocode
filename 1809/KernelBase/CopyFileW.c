/*
 * XREFs of CopyFileW @ 0x180060D50
 * Callers:
 *     <none>
 * Callees:
 *     CopyFileExW @ 0x180060D80 (CopyFileExW.c)
 */

BOOL __stdcall CopyFileW(LPCWSTR lpExistingFileName, LPCWSTR lpNewFileName, BOOL bFailIfExists)
{
  return CopyFileExW(lpExistingFileName, lpNewFileName, 0LL, 0LL, 0LL, bFailIfExists);
}
