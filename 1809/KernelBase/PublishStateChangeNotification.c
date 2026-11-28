/*
 * XREFs of PublishStateChangeNotification @ 0x1800DA3E0
 * Callers:
 *     <none>
 * Callees:
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x18000CFA4 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     SetLastError_0 @ 0x1800333E0 (SetLastError_0.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180045874 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004664C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D9BD4 (-_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800DAF24 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall PublishStateChangeNotification(WNF_STATE_NAME *a1)
{
  int v1; // ebx
  NTSTATUS v2; // eax
  __int64 v3; // r8
  int v5; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( a1 )
  {
    v2 = RtlPublishWnfStateData(a1[2], 0LL, 0LL, 0, 0LL);
    if ( v2 >= 0 )
      v1 = 0;
    else
      v1 = wil::details::in1diag3::Return_NtStatus(
             retaddr,
             (void *)0xEE,
             (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
             (const char *)(unsigned int)v2,
             v5);
    if ( v1 >= 0 )
      v1 = 0;
    else
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x434,
        (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
        (const char *)(unsigned int)v1);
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
      (void *)0x432,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)0x80070006LL);
  }
  Logging::LogApiSetError(L"PublishStateChangeNotification", v1);
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)0x43C,
    (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
    (const char *)(unsigned int)v1);
  if ( (v1 & 0x1FFF0000) != 0x70000 )
  {
    wil::details::in1diag3::_FailFast_Hr(retaddr, 1084LL, v3, (const char *)(unsigned int)v1);
    __debugbreak();
  }
  SetLastError_0((unsigned __int16)v1);
  return 0LL;
}
