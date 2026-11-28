/*
 * XREFs of ?Unsubscribe@StateChangeNotification@@QEAAJXZ @ 0x1800760DC
 * Callers:
 *     UnsubscribeStateChangeNotification @ 0x1800760A0 (UnsubscribeStateChangeNotification.c)
 *     ??_GStateChangeNotification@@QEAAPEAXI@Z @ 0x180076114 (--_GStateChangeNotification@@QEAAPEAXI@Z.c)
 * Callees:
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180001FD0 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall StateChangeNotification::Unsubscribe(StateChangeNotification *this)
{
  __int64 v2; // rcx
  int v3; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = *((_QWORD *)this + 3);
  if ( !v2 )
    return 0LL;
  v3 = RtlUnsubscribeWnfNotificationWaitForCompletion(v2);
  if ( v3 >= 0 )
  {
    *(_QWORD *)this = 0LL;
    *((_QWORD *)this + 1) = 0LL;
    *((_QWORD *)this + 3) = 0LL;
    return 0LL;
  }
  return wil::details::in1diag3::Return_NtStatus(
           retaddr,
           (void *)0xDC,
           (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
           (const char *)(unsigned int)v3);
}
