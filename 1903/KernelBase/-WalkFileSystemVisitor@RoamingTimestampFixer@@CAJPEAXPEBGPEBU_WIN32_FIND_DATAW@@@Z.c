/*
 * XREFs of ?WalkFileSystemVisitor@RoamingTimestampFixer@@CAJPEAXPEBGPEBU_WIN32_FIND_DATAW@@@Z @ 0x1800DC550
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800072CC (--1-$unique_any_t@V-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@.c)
 *     CreateFileW @ 0x18002D560 (CreateFileW.c)
 *     SetFileTime @ 0x18007FAA0 (SetFileTime.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800D98DC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?IsInRange@StateFileTime@@SA_NAEBU_FILETIME@@00@Z @ 0x1800DC2F8 (-IsInRange@StateFileTime@@SA_NAEBU_FILETIME@@00@Z.c)
 */

__int64 __fastcall RoamingTimestampFixer::WalkFileSystemVisitor(
        const struct _FILETIME *a1,
        const unsigned __int16 *a2,
        const struct _WIN32_FIND_DATAW *a3)
{
  HANDLE FileW; // rax
  const char *v6; // r9
  __int64 v7; // rdx
  unsigned int LastError; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  void *v11; // [rsp+50h] [rbp+8h] BYREF

  if ( (a3->dwFileAttributes & 0x10) == 0 && StateFileTime::IsInRange(a1, a1 + 1, &a3->ftLastWriteTime) )
  {
    FileW = CreateFileW(a2, 0x100u, 3u, 0LL, 3u, 0x80u, 0LL);
    v11 = FileW;
    if ( FileW == (HANDLE)-1LL )
    {
      v7 = 42LL;
LABEL_7:
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)v7,
                    (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\roamingtimestampfixer.cpp",
                    v6);
      wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(&v11);
      return LastError;
    }
    if ( !SetFileTime(FileW, 0LL, 0LL, a1 + 2) )
    {
      v7 = 44LL;
      goto LABEL_7;
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(&v11);
  }
  return 0LL;
}
