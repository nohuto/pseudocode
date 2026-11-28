/*
 * XREFs of MoveFileExW @ 0x18005E100
 * Callers:
 *     <none>
 * Callees:
 *     MoveFileWithProgressTransactedW @ 0x18005E160 (MoveFileWithProgressTransactedW.c)
 */

BOOL __stdcall MoveFileExW(LPCWSTR lpExistingFileName, LPCWSTR lpNewFileName, DWORD dwFlags)
{
  return MoveFileWithProgressTransactedW(lpExistingFileName, lpNewFileName, dwFlags, 0LL);
}
