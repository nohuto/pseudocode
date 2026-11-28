/*
 * XREFs of MoveFileExW @ 0x18004DCE0
 * Callers:
 *     <none>
 * Callees:
 *     MoveFileWithProgressTransactedW @ 0x18004DD10 (MoveFileWithProgressTransactedW.c)
 */

BOOL __stdcall MoveFileExW(LPCWSTR lpExistingFileName, LPCWSTR lpNewFileName, DWORD dwFlags)
{
  return MoveFileWithProgressTransactedW((int)lpExistingFileName, (int)lpNewFileName, dwFlags, 0LL);
}
