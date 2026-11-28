/*
 * XREFs of GetLastError_0 @ 0x18010722D
 * Callers:
 *     _anonymous_namespace_::Remover::DeleteDirectory @ 0x18052A02C (_anonymous_namespace_--Remover--DeleteDirectory.c)
 *     _anonymous_namespace_::Remover::DeleteFileW @ 0x18052A0A0 (_anonymous_namespace_--Remover--DeleteFileW.c)
 *     _anonymous_namespace_::Remover::FindFirstFileW @ 0x18052A100 (_anonymous_namespace_--Remover--FindFirstFileW.c)
 *     ?DefaultFindNextCallback@DirectoryTreeWalker@Common@@CAJPEAX0PEAU_WIN32_FIND_DATAW@@@Z @ 0x18052A5E0 (-DefaultFindNextCallback@DirectoryTreeWalker@Common@@CAJPEAX0PEAU_WIN32_FIND_DATAW@@@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
DWORD __stdcall GetLastError_0()
{
  return GetLastError();
}
