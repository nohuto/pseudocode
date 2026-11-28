/*
 * XREFs of FindFirstFileW @ 0x18002FAB0
 * Callers:
 *     <none>
 * Callees:
 *     FindFirstFileExW @ 0x18002FAE0 (FindFirstFileExW.c)
 */

HANDLE __stdcall FindFirstFileW(LPCWSTR lpFileName, LPWIN32_FIND_DATAW lpFindFileData)
{
  return FindFirstFileExW(lpFileName, FindExInfoStandard, lpFindFileData, FindExSearchNameMatch, 0LL, 0);
}
