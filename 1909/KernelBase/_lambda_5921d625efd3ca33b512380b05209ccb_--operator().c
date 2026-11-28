/*
 * XREFs of _lambda_5921d625efd3ca33b512380b05209ccb_::operator() @ 0x18008FDD8
 * Callers:
 *     ?ResetState@StateSpace@@QEAAJXZ @ 0x1800DB14C (-ResetState@StateSpace@@QEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFE0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetStateFolder@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAGPEAI@Z @ 0x18002545C (-GetStateFolder@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAGPEAI@Z.c)
 *     FreeEnvironmentStringsW @ 0x18006FD20 (FreeEnvironmentStringsW.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180089D00 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?WalkDirectoryTree@Common@@YAJPEBGIP6AJPEAX0PEBU_WIN32_FIND_DATAW@@@Z1P6AJ1PEAGPEAPEAXPEAU2@@ZP6AJ116@ZP6AJ11@Z@Z @ 0x1800E5454 (-WalkDirectoryTree@Common@@YAJPEBGIP6AJPEAX0PEBU_WIN32_FIND_DATAW@@@Z1P6AJ1PEAGPEAPEAXPEAU2@@ZP6.c)
 */

__int64 __fastcall lambda_5921d625efd3ca33b512380b05209ccb_::operator()(__int64 a1)
{
  int *v1; // rax
  int StateFolder; // eax
  unsigned int v4; // ebx
  unsigned __int16 *Heap; // rbx
  unsigned int v7; // edi
  __int64 v8; // rdx
  __int64 v9; // r9
  int v10; // eax
  unsigned int v11; // eax
  int (*v12)(void *, unsigned __int16 *, void **, struct _WIN32_FIND_DATAW *); // [rsp+28h] [rbp-40h]
  int (*v13)(void *, void *, struct _WIN32_FIND_DATAW *); // [rsp+30h] [rbp-38h]
  int (*v14)(void *, void *); // [rsp+38h] [rbp-30h]
  _QWORD v15[5]; // [rsp+40h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  unsigned int v17; // [rsp+70h] [rbp+8h] BYREF

  v1 = *(int **)(a1 + 8);
  v17 = 0;
  StateFolder = StateSpace::GetStateFolder(*(StateSpace **)a1, *v1, 0LL, &v17);
  v4 = StateFolder;
  if ( StateFolder != -2147024774 )
  {
    if ( StateFolder < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x292,
        (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
        (const char *)(unsigned int)StateFolder);
    return v4;
  }
  Heap = (unsigned __int16 *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2LL * v17);
  if ( Heap )
  {
    v10 = StateSpace::GetStateFolder(*(StateSpace **)a1, **(_DWORD **)(a1 + 8), Heap, &v17);
    v7 = v10;
    if ( v10 >= 0 )
    {
      v15[2] = 0LL;
      v15[0] = DeleteFileW;
      v15[1] = &LogResetError;
      v11 = Common::WalkDirectoryTree(
              (Common *)Heap,
              (const unsigned __int16 *)0x41,
              (unsigned int)&anonymous_namespace_::Remover::VisitorCallback,
              (int (*)(void *, const unsigned __int16 *, const struct _WIN32_FIND_DATAW *))v15,
              &anonymous_namespace_::Remover::FindFirstFileW,
              v12,
              v13,
              v14);
      if ( v11 )
        v7 = wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)0x29A,
               (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
               (const char *)v11);
      else
        v7 = 0;
      goto LABEL_13;
    }
    v9 = (unsigned int)v10;
    v8 = 664LL;
  }
  else
  {
    v7 = -2147024882;
    v8 = 662LL;
    v9 = 2147942414LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v8,
    (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
    (const char *)v9);
LABEL_13:
  if ( Heap )
    FreeEnvironmentStringsW(Heap);
  return v7;
}
