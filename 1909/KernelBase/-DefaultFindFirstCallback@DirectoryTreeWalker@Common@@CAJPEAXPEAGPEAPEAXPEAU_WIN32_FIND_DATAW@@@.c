/*
 * XREFs of ?DefaultFindFirstCallback@DirectoryTreeWalker@Common@@CAJPEAXPEAGPEAPEAXPEAU_WIN32_FIND_DATAW@@@Z @ 0x1800E4A20
 * Callers:
 *     <none>
 * Callees:
 *     FindFirstFileExW @ 0x180034440 (FindFirstFileExW.c)
 */

DWORD __fastcall Common::DirectoryTreeWalker::DefaultFindFirstCallback(
        void *a1,
        unsigned __int16 *a2,
        void **a3,
        struct _WIN32_FIND_DATAW *a4)
{
  HANDLE FirstFile; // rax

  FirstFile = FindFirstFileExW(a2, FindExInfoStandard, a4, FindExSearchNameMatch, 0LL, 0);
  if ( FirstFile == (HANDLE)-1LL )
    return GetLastError();
  *a3 = FirstFile;
  return 0;
}
