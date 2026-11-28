/*
 * XREFs of FindFirstFileW @ 0x180030FE0
 * Callers:
 *     <none>
 * Callees:
 *     FindFirstFileExW @ 0x180030870 (FindFirstFileExW.c)
 */

HANDLE __stdcall FindFirstFileW(LPCWSTR lpFileName, LPWIN32_FIND_DATAW lpFindFileData)
{
  return FindFirstFileExW(lpFileName, FindExInfoStandard, lpFindFileData, FindExSearchNameMatch, 0LL, 0);
}
