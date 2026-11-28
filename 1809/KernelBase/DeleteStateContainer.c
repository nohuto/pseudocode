/*
 * XREFs of DeleteStateContainer @ 0x18000D670
 * Callers:
 *     <none>
 * Callees:
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x18000CFA4 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     ?DeleteContainerKey@StateContainer@@QEAAJPEBG@Z @ 0x18000D728 (-DeleteContainerKey@StateContainer@@QEAAJPEBG@Z.c)
 *     SetLastError_0 @ 0x1800333E0 (SetLastError_0.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180045874 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004664C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D9BD4 (-_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall DeleteStateContainer(StateContainer *a1, const unsigned __int16 *a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  unsigned int v5; // r8d
  __int64 v6; // rdx
  int v7; // [rsp+20h] [rbp-8h]
  int v8; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !a1 )
  {
    v3 = -2147024890;
    v6 = 1516LL;
LABEL_13:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)v3,
      v7);
    goto LABEL_9;
  }
  if ( !a2 )
  {
    v3 = -2147024809;
    v6 = 1517LL;
    goto LABEL_13;
  }
  if ( !*a2 )
  {
    v3 = -2147024735;
    v6 = 1518LL;
    goto LABEL_13;
  }
  v2 = StateContainer::DeleteContainerKey(a1, a2);
  v3 = v2;
  if ( v2 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5F1,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)v2,
      v7);
  else
    v3 = 0;
  if ( (v3 & 0x80000000) == 0 )
  {
    SetLastError_0(0);
    return 1LL;
  }
LABEL_9:
  Logging::LogApiSetError(L"DeleteStateContainer", v3);
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)0x5F9,
    (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
    (const char *)v3,
    v7);
  if ( (v3 & 0x1FFF0000) != 0x70000 )
  {
    wil::details::in1diag3::_FailFast_Hr(retaddr, (void *)0x5F9, v5, (const char *)v3, v8);
    __debugbreak();
  }
  SetLastError_0((unsigned __int16)v3);
  return 0LL;
}
