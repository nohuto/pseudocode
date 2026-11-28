/*
 * XREFs of MoveFileExW @ 0x180067150
 * Callers:
 *     <none>
 * Callees:
 *     MoveFileWithProgressTransactedW @ 0x1800671B0 (MoveFileWithProgressTransactedW.c)
 */

BOOL __stdcall MoveFileExW(LPCWSTR lpExistingFileName, LPCWSTR lpNewFileName, DWORD dwFlags)
{
  return MoveFileWithProgressTransactedW(lpExistingFileName, lpNewFileName, dwFlags, 0LL);
}
