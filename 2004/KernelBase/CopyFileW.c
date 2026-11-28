/*
 * XREFs of CopyFileW @ 0x180050810
 * Callers:
 *     <none>
 * Callees:
 *     CopyFileExW @ 0x180050A60 (CopyFileExW.c)
 */

BOOL __stdcall CopyFileW(LPCWSTR lpExistingFileName, LPCWSTR lpNewFileName, BOOL bFailIfExists)
{
  return CopyFileExW(lpExistingFileName, lpNewFileName, 0LL, 0LL, 0LL, bFailIfExists);
}
