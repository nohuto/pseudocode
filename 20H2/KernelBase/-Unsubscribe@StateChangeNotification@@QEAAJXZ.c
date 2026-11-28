/*
 * XREFs of ?Unsubscribe@StateChangeNotification@@QEAAJXZ @ 0x180086994
 * Callers:
 *     ??_GStateChangeNotification@@QEAAPEAXI@Z @ 0x18008645C (--_GStateChangeNotification@@QEAAPEAXI@Z.c)
 *     UnsubscribeStateChangeNotification @ 0x180086950 (UnsubscribeStateChangeNotification.c)
 * Callees:
 *     ?Return_NtStatusMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x1801042C0 (-Return_NtStatusMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 */

__int64 __fastcall StateChangeNotification::Unsubscribe(StateChangeNotification *this)
{
  int v2; // eax
  char *v4; // [rsp+28h] [rbp-20h]
  int v5; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( !*((_QWORD *)this + 3) )
    return 0LL;
  v2 = RtlUnsubscribeWnfNotificationWaitForCompletion();
  if ( v2 >= 0 )
  {
    *(_OWORD *)this = 0LL;
    *((_QWORD *)this + 3) = 0LL;
    return 0LL;
  }
  v5 = *((_DWORD *)this + 5);
  LODWORD(v4) = *((_DWORD *)this + 4);
  return wil::details::in1diag3::Return_NtStatusMsg(
           retaddr,
           (void *)0x119,
           (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
           (const char *)(unsigned int)v2,
           (int)"RtlUnsubscribeWnfNotificationWaitForCompletion %lu:%lu",
           v4,
           v5);
}
