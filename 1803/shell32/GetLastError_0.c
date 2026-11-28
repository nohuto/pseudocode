/*
 * XREFs of GetLastError_0 @ 0x1800DF949
 * Callers:
 *     _anonymous_namespace_::Remover::DeleteDirectory @ 0x1804AEFBC (_anonymous_namespace_--Remover--DeleteDirectory.c)
 *     _anonymous_namespace_::Remover::DeleteFileW @ 0x1804AF02C (_anonymous_namespace_--Remover--DeleteFileW.c)
 *     _anonymous_namespace_::Remover::FindFirstFileW @ 0x1804AF080 (_anonymous_namespace_--Remover--FindFirstFileW.c)
 *     ?DefaultFindNextCallback@DirectoryTreeWalker@Common@@CAJPEAX0PEAU_WIN32_FIND_DATAW@@@Z @ 0x1804AF500 (-DefaultFindNextCallback@DirectoryTreeWalker@Common@@CAJPEAX0PEAU_WIN32_FIND_DATAW@@@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
DWORD __stdcall GetLastError_0()
{
  return GetLastError();
}
