/*
 * XREFs of GetStateRootFolderBase @ 0x180085200
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005C9C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x180005CD4 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18000C4E0 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000FCD4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SetLastError_0 @ 0x18001C180 (SetLastError_0.c)
 *     ?GetStateRootFolderBase@StateSpace@@QEAAJPEAGPEAI@Z @ 0x180085298 (-GetStateRootFolderBase@StateSpace@@QEAAJPEAGPEAI@Z.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AB984 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall GetStateRootFolderBase(StateSpace *a1, unsigned __int16 *a2, unsigned int *a3)
{
  int StateRootFolderBase; // eax
  unsigned int v5; // ebx
  DWORD v7; // ecx
  __int64 v8; // rdx
  int v9; // [rsp+20h] [rbp-18h]
  const char *v10; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( !a1 )
  {
    v5 = -2147024890;
    v8 = 449LL;
    goto LABEL_19;
  }
  if ( !a3 )
  {
    v5 = -2147024809;
    v8 = 450LL;
    goto LABEL_19;
  }
  if ( *a3 )
  {
    if ( !a2 )
    {
      v5 = -2147024809;
      v8 = 453LL;
      goto LABEL_19;
    }
    goto LABEL_5;
  }
  if ( a2 )
  {
LABEL_5:
    if ( *a3 )
      goto LABEL_6;
    v5 = -2147024809;
    v8 = 456LL;
LABEL_19:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)v5);
    goto LABEL_24;
  }
LABEL_6:
  StateRootFolderBase = StateSpace::GetStateRootFolderBase(a1, a2, a3);
  v5 = StateRootFolderBase;
  if ( StateRootFolderBase == -2147024774 )
  {
    v5 = -2147024774;
  }
  else
  {
    if ( StateRootFolderBase < 0 )
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x1CE,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
        (const char *)(unsigned int)StateRootFolderBase,
        (int)"GetStateRootFolderBase",
        v10);
    else
      v5 = 0;
    if ( (v5 & 0x80000000) == 0 )
    {
      SetLastError_0(0);
      return 1LL;
    }
    if ( v5 != -2147024774 )
      goto LABEL_24;
  }
  if ( a2 )
  {
LABEL_24:
    Logging::LogApiSetError(L"GetStateRootFolderBase", v5);
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1D7,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)v5);
    if ( (v5 & 0x1FFF0000) != 0x70000 )
    {
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        (void *)0x1D7,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
        (const char *)v5,
        v9);
      __debugbreak();
    }
    v7 = (unsigned __int16)v5;
    goto LABEL_16;
  }
  v7 = 122;
LABEL_16:
  SetLastError_0(v7);
  return 0LL;
}
