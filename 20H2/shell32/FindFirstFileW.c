/*
 * XREFs of FindFirstFileW @ 0x18011332B
 * Callers:
 *     sub_180555100 @ 0x180555100 (sub_180555100.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HANDLE __stdcall FindFirstFileW(LPCWSTR lpFileName, LPWIN32_FIND_DATAW lpFindFileData)
{
  return __imp_FindFirstFileW(lpFileName, lpFindFileData);
}
