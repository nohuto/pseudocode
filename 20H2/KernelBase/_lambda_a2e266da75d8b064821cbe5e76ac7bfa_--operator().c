/*
 * XREFs of _lambda_a2e266da75d8b064821cbe5e76ac7bfa_::operator() @ 0x1801074A4
 * Callers:
 *     _lambda_8a780bc6f2a345906dc79ce778c01ea3_::operator() @ 0x1801072B8 (_lambda_8a780bc6f2a345906dc79ce778c01ea3_--operator().c)
 * Callees:
 *     ?Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ @ 0x18000BEA0 (-Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18000C4E0 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     GetStateFolder @ 0x180014170 (GetStateFolder.c)
 *     FreeEnvironmentStringsW @ 0x180076940 (FreeEnvironmentStringsW.c)
 *     ?Return_GetLastErrorMsg@in1diag3@details@wil@@YAJPEAXIPEBD1ZZ @ 0x180102568 (-Return_GetLastErrorMsg@in1diag3@details@wil@@YAJPEAXIPEBD1ZZ.c)
 *     ?WalkDirectoryTree@Common@@YAJPEBGIP6AJPEAX0PEBU_WIN32_FIND_DATAW@@@Z1P6AJ1PEAGPEAPEAXPEAU2@@ZP6AJ116@ZP6AJ11@Z@Z @ 0x180112484 (-WalkDirectoryTree@Common@@YAJPEBGIP6AJPEAX0PEBU_WIN32_FIND_DATAW@@@Z1P6AJ1PEAGPEAPEAXPEAU2@@ZP6.c)
 */

__int64 __fastcall lambda_a2e266da75d8b064821cbe5e76ac7bfa_::operator()(__int64 a1)
{
  Common *Heap; // rax
  Common *v3; // rbx
  unsigned int v4; // edi
  unsigned int LastErrorMsg; // eax
  unsigned int v6; // eax
  char *v8; // [rsp+20h] [rbp-28h]
  char *v9; // [rsp+28h] [rbp-20h]
  char *v10; // [rsp+28h] [rbp-20h]
  int (*v11)(void *, void *, struct _WIN32_FIND_DATAW *); // [rsp+30h] [rbp-18h]
  int (*v12)(void *, void *); // [rsp+38h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  char *v14; // [rsp+50h] [rbp+8h] BYREF

  LODWORD(v14) = 0;
  GetStateFolder(**(_QWORD **)a1, 2, 0LL, &v14);
  RtlGetLastWin32Error();
  Heap = (Common *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2LL * (unsigned int)v14);
  v3 = Heap;
  if ( !Heap )
  {
    LODWORD(v9) = (_DWORD)v14;
    v4 = -2147024882;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x42,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\roamingtimestampfixer.cpp",
      (const char *)0x8007000ELL,
      (int)"RtlAllocateHeap %u",
      v9);
    goto LABEL_9;
  }
  if ( !(unsigned int)GetStateFolder(**(_QWORD **)a1, 2, Heap, &v14) )
  {
    LODWORD(v8) = (_DWORD)v14;
    LastErrorMsg = wil::details::in1diag3::Return_GetLastErrorMsg(
                     retaddr,
                     (void *)0x45,
                     (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\roamingtimestampfixer.cpp",
                     "GetStateFolder %u",
                     v8);
LABEL_7:
    v4 = LastErrorMsg;
    goto LABEL_9;
  }
  v6 = Common::WalkDirectoryTree(
         v3,
         (const unsigned __int16 *)0x41,
         (unsigned int)RoamingTimestampFixer::WalkFileSystemVisitor,
         *(int (**)(void *, const unsigned __int16 *, const struct _WIN32_FIND_DATAW *))(a1 + 8),
         0LL,
         (int (*)(void *, unsigned __int16 *, void **, struct _WIN32_FIND_DATAW *))v9,
         v11,
         v12);
  if ( v6 )
  {
    LODWORD(v10) = (_DWORD)v14;
    LastErrorMsg = wil::details::in1diag3::Return_Win32Msg(
                     retaddr,
                     (void *)0x4A,
                     (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\roamingtimestampfixer.cpp",
                     (const char *)v6,
                     (unsigned int)"WalkDirectoryTree %u",
                     v10);
    goto LABEL_7;
  }
  v4 = 0;
LABEL_9:
  if ( v3 )
    FreeEnvironmentStringsW((LPWCH)v3);
  return v4;
}
