/*
 * XREFs of ?DefaultFindNextCallback@DirectoryTreeWalker@Common@@CAJPEAX0PEAU_WIN32_FIND_DATAW@@@Z @ 0x180554B60
 * Callers:
 *     <none>
 * Callees:
 *     FindNextFileW_0 @ 0x180113467 (FindNextFileW_0.c)
 */

DWORD __fastcall Common::DirectoryTreeWalker::DefaultFindNextCallback(void *a1, void *a2, struct _WIN32_FIND_DATAW *a3)
{
  if ( FindNextFileW_0(a2, a3) )
    return 0;
  else
    return WINRT_GetLastError();
}
