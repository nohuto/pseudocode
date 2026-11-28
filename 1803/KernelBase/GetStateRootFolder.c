/*
 * XREFs of GetStateRootFolder @ 0x180001A50
 * Callers:
 *     <none>
 * Callees:
 *     ?GetStateRootFolder@StateSpace@@QEAAJPEAGPEAI@Z @ 0x180001C00 (-GetStateRootFolder@StateSpace@@QEAAJPEAGPEAI@Z.c)
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x180028504 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028804 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028834 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SetLastError_0 @ 0x18002B9A0 (SetLastError_0.c)
 *     ?_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C47DC (-_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall GetStateRootFolder(StateSpace *a1, unsigned __int16 *a2, unsigned int *a3)
{
  int StateRootFolder; // eax
  unsigned int v5; // r8d
  int v6; // ebx
  DWORD v7; // ecx
  __int64 v9; // rdx
  unsigned int v10; // r8d
  int v11; // [rsp+20h] [rbp-8h]
  int v12; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !a1 )
  {
    v6 = -2147024890;
    v9 = 402LL;
    goto LABEL_18;
  }
  if ( !a3 )
  {
    v6 = -2147024809;
    v9 = 403LL;
    goto LABEL_18;
  }
  if ( *a3 )
  {
    if ( !a2 )
    {
      v6 = -2147024809;
      v9 = 406LL;
      goto LABEL_18;
    }
    goto LABEL_11;
  }
  if ( a2 )
  {
LABEL_11:
    if ( *a3 )
      goto LABEL_5;
    v6 = -2147024809;
    v9 = 409LL;
LABEL_18:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)v6,
      v11);
    goto LABEL_19;
  }
LABEL_5:
  StateRootFolder = StateSpace::GetStateRootFolder(a1, a2, a3);
  v6 = StateRootFolder;
  if ( StateRootFolder == -2147024774 )
    goto LABEL_6;
  if ( StateRootFolder < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x19F,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)StateRootFolder,
      v11);
  else
    v6 = 0;
  if ( v6 >= 0 )
    goto LABEL_16;
  if ( v6 == -2147024774 )
  {
LABEL_6:
    if ( !a2 )
    {
      if ( (v6 & 0x1FFF0000) != 0x70000 )
      {
        wil::details::in1diag3::_FailFast_Hr(retaddr, (void *)0x1AB, v5, (const char *)0x8007054FLL, v11);
        __debugbreak();
      }
      v7 = 122;
LABEL_9:
      SetLastError_0(v7);
      return 0LL;
    }
  }
LABEL_19:
  Logging::LogApiSetError(L"GetStateRootFolder", v6);
  if ( v6 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1A8,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)v6,
      v11);
    if ( (v6 & 0x1FFF0000) != 0x70000 )
    {
      wil::details::in1diag3::_FailFast_Hr(retaddr, (void *)0x1A8, v10, (const char *)0x8007054FLL, v12);
      __debugbreak();
    }
    v7 = (unsigned __int16)v6;
    goto LABEL_9;
  }
LABEL_16:
  SetLastError_0(0);
  return 1LL;
}
