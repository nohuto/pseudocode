/*
 * XREFs of ?DefaultFindNextCallback@DirectoryTreeWalker@Common@@CAJPEAX0PEAU_WIN32_FIND_DATAW@@@Z @ 0x1800E50D0
 * Callers:
 *     <none>
 * Callees:
 *     FindNextFileW @ 0x180051CC0 (FindNextFileW.c)
 */

DWORD __fastcall Common::DirectoryTreeWalker::DefaultFindNextCallback(void *a1, void *a2, struct _WIN32_FIND_DATAW *a3)
{
  if ( FindNextFileW(a2, a3) )
    return 0;
  else
    return GetLastError();
}
