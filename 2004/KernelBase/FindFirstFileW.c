/*
 * XREFs of FindFirstFileW @ 0x1800313F0
 * Callers:
 *     <none>
 * Callees:
 *     FindFirstFileExW @ 0x180030C80 (FindFirstFileExW.c)
 */

HANDLE __stdcall FindFirstFileW(LPCWSTR lpFileName, LPWIN32_FIND_DATAW lpFindFileData)
{
  return FindFirstFileExW(lpFileName, FindExInfoStandard, lpFindFileData, FindExSearchNameMatch, 0LL, 0);
}
