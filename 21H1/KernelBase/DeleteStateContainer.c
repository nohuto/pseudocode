/*
 * XREFs of DeleteStateContainer @ 0x180087450
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x18001AA20 (SetLastError_0.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18004246C (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180044A58 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x1800465CC (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     ?DeleteContainerKey@StateContainer@@QEAAJPEBG@Z @ 0x1800874BC (-DeleteContainerKey@StateContainer@@QEAAJPEBG@Z.c)
 *     ?_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800DFDBC (-_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall DeleteStateContainer(StateContainer *a1, const unsigned __int16 *a2)
{
  int v3; // ebx
  __int64 v5; // rdx
  int v6; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( !a1 )
  {
    v3 = -2147024890;
    v5 = 1542LL;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)v3);
    goto LABEL_11;
  }
  if ( !a2 )
  {
    v3 = -2147024809;
    v5 = 1543LL;
    goto LABEL_10;
  }
  if ( !*a2 )
  {
    v3 = -2147024735;
    v5 = 1544LL;
    goto LABEL_10;
  }
  v3 = StateContainer::DeleteContainerKey(a1, a2);
  if ( v3 < 0 )
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x60C,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)v3,
      (__int64)"DeleteContainerKey %ws",
      (const char *)a2);
  else
    v3 = 0;
  if ( v3 >= 0 )
  {
    SetLastError_0(0);
    return 1LL;
  }
LABEL_11:
  Logging::LogApiSetError((char *)L"DeleteStateContainer", v3);
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    1556LL,
    (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
    (const char *)(unsigned int)v3);
  if ( (v3 & 0x1FFF0000) != 0x70000 )
  {
    wil::details::in1diag3::_FailFast_Hr(
      retaddr,
      (void *)0x614,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)v3,
      v6);
    __debugbreak();
  }
  SetLastError_0((unsigned __int16)v3);
  return 0LL;
}
