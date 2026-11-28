/*
 * XREFs of GetLastError_0 @ 0x180106DBD
 * Callers:
 *     _anonymous_namespace_::Remover::DeleteDirectory @ 0x18052A5CC (_anonymous_namespace_--Remover--DeleteDirectory.c)
 *     _anonymous_namespace_::Remover::DeleteFileW @ 0x18052A640 (_anonymous_namespace_--Remover--DeleteFileW.c)
 *     _anonymous_namespace_::Remover::FindFirstFileW @ 0x18052A6A0 (_anonymous_namespace_--Remover--FindFirstFileW.c)
 *     ?DefaultFindNextCallback@DirectoryTreeWalker@Common@@CAJPEAX0PEAU_WIN32_FIND_DATAW@@@Z @ 0x18052AB80 (-DefaultFindNextCallback@DirectoryTreeWalker@Common@@CAJPEAX0PEAU_WIN32_FIND_DATAW@@@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
DWORD __stdcall GetLastError_0()
{
  return GetLastError();
}
