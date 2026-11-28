/*
 * XREFs of WINRT_GetLastError @ 0x180112E6F
 * Callers:
 *     ??$check_pointer@X@winrt@@YAPEAXPEAX@Z @ 0x1801DB750 (--$check_pointer@X@winrt@@YAPEAXPEAX@Z.c)
 *     ??$wait_for_completed@U?$IAsyncOperation@UHostShellExecuteResult@System@Internal@Windows@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@YAXAEBU?$IAsyncOperation@UHostShellExecuteResult@System@Internal@Windows@winrt@@@Foundation@Windows@1@I@Z @ 0x1801DBAA8 (--$wait_for_completed@U-$IAsyncOperation@UHostShellExecuteResult@System@Internal@Windows@winrt@@.c)
 *     _anonymous_namespace_::Remover::DeleteDirectory @ 0x1805545B4 (_anonymous_namespace_--Remover--DeleteDirectory.c)
 *     _anonymous_namespace_::Remover::DeleteFileW @ 0x18055462C (_anonymous_namespace_--Remover--DeleteFileW.c)
 *     _anonymous_namespace_::Remover::FindFirstFileW @ 0x180554680 (_anonymous_namespace_--Remover--FindFirstFileW.c)
 *     ?DefaultFindNextCallback@DirectoryTreeWalker@Common@@CAJPEAX0PEAU_WIN32_FIND_DATAW@@@Z @ 0x180554B60 (-DefaultFindNextCallback@DirectoryTreeWalker@Common@@CAJPEAX0PEAU_WIN32_FIND_DATAW@@@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
DWORD __stdcall WINRT_GetLastError()
{
  return GetLastError();
}
