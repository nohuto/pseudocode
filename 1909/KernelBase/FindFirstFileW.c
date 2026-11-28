/*
 * XREFs of FindFirstFileW @ 0x180034A90
 * Callers:
 *     <none>
 * Callees:
 *     FindFirstFileExW @ 0x180034440 (FindFirstFileExW.c)
 */

HANDLE __stdcall FindFirstFileW(LPCWSTR lpFileName, LPWIN32_FIND_DATAW lpFindFileData)
{
  return FindFirstFileExW(lpFileName, FindExInfoStandard, lpFindFileData, FindExSearchNameMatch, 0LL, 0);
}
