/*
 * XREFs of GetStateRootFolderBase @ 0x180075470
 * Callers:
 *     <none>
 * Callees:
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x180028504 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028804 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028834 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SetLastError_0 @ 0x18002B9A0 (SetLastError_0.c)
 *     ?GetStateRootFolderBase@StateSpace@@QEAAJPEAGPEAI@Z @ 0x18007550C (-GetStateRootFolderBase@StateSpace@@QEAAJPEAGPEAI@Z.c)
 *     ?_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C47DC (-_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall GetStateRootFolderBase(StateSpace *a1, unsigned __int16 *a2, unsigned int *a3)
{
  int StateRootFolderBase; // eax
  unsigned int v5; // r8d
  int v6; // ebx
  DWORD v7; // ecx
  __int64 v9; // rdx
  unsigned int v10; // r8d
  int v11; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !a1 )
  {
    v6 = -2147024890;
    v9 = 443LL;
    goto LABEL_18;
  }
  if ( !a3 )
  {
    v6 = -2147024809;
    v9 = 444LL;
    goto LABEL_18;
  }
  if ( *a3 )
  {
    if ( !a2 )
    {
      v6 = -2147024809;
      v9 = 447LL;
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
    v9 = 450LL;
LABEL_18:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)v6);
    goto LABEL_19;
  }
LABEL_5:
  StateRootFolderBase = StateSpace::GetStateRootFolderBase(a1, a2, a3);
  v6 = StateRootFolderBase;
  if ( StateRootFolderBase == -2147024774 )
    goto LABEL_6;
  if ( StateRootFolderBase < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1C8,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)StateRootFolderBase);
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
        wil::details::in1diag3::_FailFast_Hr(retaddr, (void *)0x1D4, v5, (const char *)0x8007054FLL, v11);
        __debugbreak();
      }
      v7 = 122;
LABEL_9:
      SetLastError_0(v7);
      return 0LL;
    }
  }
LABEL_19:
  Logging::LogApiSetError(L"GetStateRootFolderBase", v6);
  if ( v6 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1D1,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)v6);
    if ( (v6 & 0x1FFF0000) != 0x70000 )
    {
      wil::details::in1diag3::_FailFast_Hr(retaddr, (void *)0x1D1, v10, (const char *)0x8007054FLL, v11);
      __debugbreak();
    }
    v7 = (unsigned __int16)v6;
    goto LABEL_9;
  }
LABEL_16:
  SetLastError_0(0);
  return 1LL;
}
