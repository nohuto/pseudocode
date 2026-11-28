/*
 * XREFs of ?Unsubscribe@StateChangeNotification@@QEAAJXZ @ 0x180081780
 * Callers:
 *     UnsubscribeStateChangeNotification @ 0x180080B30 (UnsubscribeStateChangeNotification.c)
 *     ??_GStateChangeNotification@@QEAAPEAXI@Z @ 0x180080CEC (--_GStateChangeNotification@@QEAAPEAXI@Z.c)
 * Callees:
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800DACC4 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall StateChangeNotification::Unsubscribe(StateChangeNotification *this)
{
  int v2; // eax
  int v4; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !*((_QWORD *)this + 3) )
    return 0LL;
  v2 = RtlUnsubscribeWnfNotificationWaitForCompletion();
  if ( v2 >= 0 )
  {
    *(_QWORD *)this = 0LL;
    *((_QWORD *)this + 1) = 0LL;
    *((_QWORD *)this + 3) = 0LL;
    return 0LL;
  }
  return wil::details::in1diag3::Return_NtStatus(
           retaddr,
           (void *)0x13A,
           (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
           (const char *)(unsigned int)v2,
           v4);
}
