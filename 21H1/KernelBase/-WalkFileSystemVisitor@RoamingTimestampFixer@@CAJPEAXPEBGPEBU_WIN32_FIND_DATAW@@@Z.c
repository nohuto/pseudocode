/*
 * XREFs of ?WalkFileSystemVisitor@RoamingTimestampFixer@@CAJPEAXPEBGPEBU_WIN32_FIND_DATAW@@@Z @ 0x1800E5500
 * Callers:
 *     <none>
 * Callees:
 *     CreateFileW @ 0x1800298B0 (CreateFileW.c)
 *     CloseHandle @ 0x180029F40 (CloseHandle.c)
 *     SetFileTime @ 0x18007E9B0 (SetFileTime.c)
 *     ?Return_GetLastErrorMsg@in1diag3@details@wil@@YAJPEAXIPEBD1ZZ @ 0x1800DFC78 (-Return_GetLastErrorMsg@in1diag3@details@wil@@YAJPEAXIPEBD1ZZ.c)
 *     ?IsInRange@StateFileTime@@SA_NAEBU_FILETIME@@00@Z @ 0x1800E5278 (-IsInRange@StateFileTime@@SA_NAEBU_FILETIME@@00@Z.c)
 */

__int64 __fastcall RoamingTimestampFixer::WalkFileSystemVisitor(
        const struct _FILETIME *a1,
        const unsigned __int16 *a2,
        const struct _WIN32_FIND_DATAW *a3)
{
  HANDLE FileW; // rax
  void *v6; // rbx
  unsigned int LastErrorMsg; // edi
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( (a3->dwFileAttributes & 0x10) == 0 && StateFileTime::IsInRange(a1, a1 + 1, &a3->ftLastWriteTime) )
  {
    FileW = CreateFileW(a2, 0x100u, 3u, 0LL, 3u, 0x80u, 0LL);
    v6 = FileW;
    if ( FileW == (HANDLE)-1LL )
      return (unsigned int)wil::details::in1diag3::Return_GetLastErrorMsg(
                             retaddr,
                             (void *)0x2B,
                             (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\roamingtimestampfixer.cpp",
                             "CreateFileW %ws",
                             (const char *)a2);
    if ( !SetFileTime(FileW, 0LL, 0LL, a1 + 2) )
    {
      LastErrorMsg = wil::details::in1diag3::Return_GetLastErrorMsg(
                       retaddr,
                       (void *)0x2D,
                       (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\roamingtimestampfixer.cpp",
                       "SetFileTime %ws",
                       (const char *)a2);
      if ( v6 )
        CloseHandle(v6);
      return LastErrorMsg;
    }
    if ( v6 )
      CloseHandle(v6);
  }
  return 0LL;
}
