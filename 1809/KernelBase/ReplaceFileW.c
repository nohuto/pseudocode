/*
 * XREFs of ReplaceFileW @ 0x18005EE50
 * Callers:
 *     <none>
 * Callees:
 *     ReplaceFileExInternal @ 0x18005EE90 (ReplaceFileExInternal.c)
 */

BOOL __stdcall ReplaceFileW(
        LPCWSTR lpReplacedFileName,
        LPCWSTR lpReplacementFileName,
        LPCWSTR lpBackupFileName,
        DWORD dwReplaceFlags,
        LPVOID lpExclude,
        LPVOID lpReserved)
{
  return ReplaceFileExInternal(lpReplacedFileName, lpReplacementFileName, 0, 0, (__int64)lpExclude, (__int64)lpReserved);
}
