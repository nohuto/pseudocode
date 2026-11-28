/*
 * XREFs of FindNextFileW_0 @ 0x180113467
 * Callers:
 *     ?DefaultFindNextCallback@DirectoryTreeWalker@Common@@CAJPEAX0PEAU_WIN32_FIND_DATAW@@@Z @ 0x180554B60 (-DefaultFindNextCallback@DirectoryTreeWalker@Common@@CAJPEAX0PEAU_WIN32_FIND_DATAW@@@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall FindNextFileW_0(HANDLE hFindFile, LPWIN32_FIND_DATAW lpFindFileData)
{
  return FindNextFileW(hFindFile, lpFindFileData);
}
