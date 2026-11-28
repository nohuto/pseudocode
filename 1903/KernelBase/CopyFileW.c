/*
 * XREFs of CopyFileW @ 0x18007C580
 * Callers:
 *     <none>
 * Callees:
 *     CopyFileExW @ 0x18007C5B0 (CopyFileExW.c)
 */

BOOL __stdcall CopyFileW(LPCWSTR lpExistingFileName, LPCWSTR lpNewFileName, BOOL bFailIfExists)
{
  return CopyFileExW(lpExistingFileName, lpNewFileName, 0LL, 0LL, 0LL, bFailIfExists);
}
