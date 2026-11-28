/*
 * XREFs of UnregisterStateChangeNotification @ 0x1800E0950
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x18001AA20 (SetLastError_0.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18004246C (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180044A58 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x1800465CC (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     ?_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800DFDBC (-_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Unregister@StateChangeNotification@@SAJPEAVStateSpace@@@Z @ 0x1800E2C30 (-Unregister@StateChangeNotification@@SAJPEAVStateSpace@@@Z.c)
 */

__int64 __fastcall UnregisterStateChangeNotification(struct StateSpace *a1)
{
  int v1; // ebx
  const char *v3; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( a1 )
  {
    v1 = StateChangeNotification::Unregister(a1);
    if ( v1 >= 0 )
      v1 = 0;
    else
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x3ED,
        (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
        (const char *)(unsigned int)v1,
        (__int64)"Unregister",
        v3);
    if ( v1 >= 0 )
    {
      SetLastError_0(0);
      return 1LL;
    }
  }
  else
  {
    v1 = -2147024890;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3EB,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)0x80070006LL);
  }
  Logging::LogApiSetError((char *)L"UnregisterStateChangeNotification", v1);
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    1013LL,
    (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
    (const char *)(unsigned int)v1);
  if ( (v1 & 0x1FFF0000) != 0x70000 )
  {
    wil::details::in1diag3::_FailFast_Hr(
      retaddr,
      1013LL,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)v1);
    __debugbreak();
  }
  SetLastError_0((unsigned __int16)v1);
  return 0LL;
}
