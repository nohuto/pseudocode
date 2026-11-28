/*
 * XREFs of FindNextFileW @ 0x180113337
 * Callers:
 *     sub_1805555E0 @ 0x1805555E0 (sub_1805555E0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall FindNextFileW(HANDLE hFindFile, LPWIN32_FIND_DATAW lpFindFileData)
{
  return __imp_FindNextFileW(hFindFile, lpFindFileData);
}
