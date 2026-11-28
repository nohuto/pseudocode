/*
 * XREFs of _lambda_005b23434ecc78b7a1babe0b05a4cb8f_::operator() @ 0x18008FC60
 * Callers:
 *     ?FixUnstructuredRoamingTimestamps@RoamingTimestampFixer@@CAJPEAXAEAUWalkFileSystemVisitorContext@1@@Z @ 0x1800DC1A8 (-FixUnstructuredRoamingTimestamps@RoamingTimestampFixer@@CAJPEAXAEAUWalkFileSystemVisitorContext.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFF0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     FreeEnvironmentStringsW @ 0x18006F390 (FreeEnvironmentStringsW.c)
 *     GetStateFolder @ 0x1800749E0 (GetStateFolder.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180089420 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800D98DC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?WalkDirectoryTree@Common@@YAJPEBGIP6AJPEAX0PEBU_WIN32_FIND_DATAW@@@Z1P6AJ1PEAGPEAPEAXPEAU2@@ZP6AJ116@ZP6AJ11@Z@Z @ 0x1800E5AB4 (-WalkDirectoryTree@Common@@YAJPEBGIP6AJPEAX0PEBU_WIN32_FIND_DATAW@@@Z1P6AJ1PEAGPEAPEAXPEAU2@@ZP6.c)
 */

__int64 __fastcall lambda_005b23434ecc78b7a1babe0b05a4cb8f_::operator()(__int64 a1)
{
  Common *Heap; // rax
  Common *v3; // rbx
  unsigned int v4; // edi
  const char *v5; // r9
  unsigned int LastError; // eax
  unsigned int v7; // eax
  int (*v9)(void *, unsigned __int16 *, void **, struct _WIN32_FIND_DATAW *); // [rsp+28h] [rbp-20h]
  int (*v10)(void *, void *, struct _WIN32_FIND_DATAW *); // [rsp+30h] [rbp-18h]
  int (*v11)(void *, void *); // [rsp+38h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  unsigned int v13; // [rsp+50h] [rbp+8h] BYREF

  v13 = 0;
  GetStateFolder(**(_QWORD **)a1, 2, 0LL, &v13);
  RtlGetLastWin32Error();
  Heap = (Common *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2LL * v13);
  v3 = Heap;
  if ( !Heap )
  {
    v4 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x40,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\roamingtimestampfixer.cpp",
      (const char *)0x8007000ELL);
    goto LABEL_9;
  }
  if ( !(unsigned int)GetStateFolder(**(_QWORD **)a1, 2, Heap, &v13) )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x42,
                  (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\roamingtimestampfixer.cpp",
                  v5);
LABEL_7:
    v4 = LastError;
    goto LABEL_9;
  }
  v7 = Common::WalkDirectoryTree(
         v3,
         (const unsigned __int16 *)0x41,
         (unsigned int)RoamingTimestampFixer::WalkFileSystemVisitor,
         *(int (**)(void *, const unsigned __int16 *, const struct _WIN32_FIND_DATAW *))(a1 + 8),
         0LL,
         v9,
         v10,
         v11);
  if ( v7 )
  {
    LastError = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  (void *)0x46,
                  (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\roamingtimestampfixer.cpp",
                  (const char *)v7);
    goto LABEL_7;
  }
  v4 = 0;
LABEL_9:
  if ( v3 )
    FreeEnvironmentStringsW((LPWCH)v3);
  return v4;
}
