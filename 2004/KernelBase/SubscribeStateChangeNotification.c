/*
 * XREFs of SubscribeStateChangeNotification @ 0x18007BE90
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x18001AB10 (SetLastError_0.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041F40 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18004287C (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180045008 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x180046B7C (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     ?Subscribe@StateChangeNotification@@QEAAJP6AXPEAX@Z0@Z @ 0x18007BEDC (-Subscribe@StateChangeNotification@@QEAAJP6AXPEAX@Z0@Z.c)
 *     ?_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800DFDDC (-_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall SubscribeStateChangeNotification(void *a1, void (*a2)(void *), void *a3)
{
  int v3; // ebx
  __int64 v5; // rdx
  int v6; // [rsp+20h] [rbp-18h]
  const char *v7; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( !a1 )
  {
    v3 = -2147024890;
    v5 = 1103LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)v3);
    goto LABEL_10;
  }
  if ( !a2 )
  {
    v3 = -2147024809;
    v5 = 1104LL;
    goto LABEL_9;
  }
  v3 = StateChangeNotification::Subscribe(a1, a2, a3);
  if ( v3 < 0 )
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x454,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)v3,
      (__int64)"Subscribe",
      v7);
  else
    v3 = 0;
  if ( v3 >= 0 )
  {
    SetLastError_0(0);
    return 1LL;
  }
LABEL_10:
  Logging::LogApiSetError((char *)L"SubscribeStateChangeNotification", v3);
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    1116LL,
    (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
    (const char *)(unsigned int)v3);
  if ( (v3 & 0x1FFF0000) != 0x70000 )
  {
    wil::details::in1diag3::_FailFast_Hr(
      retaddr,
      (void *)0x45C,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)v3,
      v6);
    __debugbreak();
  }
  SetLastError_0((unsigned __int16)v3);
  return 0LL;
}
