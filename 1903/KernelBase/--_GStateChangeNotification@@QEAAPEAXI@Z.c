/*
 * XREFs of ??_GStateChangeNotification@@QEAAPEAXI@Z @ 0x180080CEC
 * Callers:
 *     CloseStateChangeNotification @ 0x180080C00 (CloseStateChangeNotification.c)
 *     ??1?$unique_ptr@VStateChangeNotification@@U?$default_delete@VStateChangeNotification@@@wistd@@@wistd@@QEAA@XZ @ 0x1800DADB0 (--1-$unique_ptr@VStateChangeNotification@@U-$default_delete@VStateChangeNotification@@@wistd@@@w.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFBC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x18000C0F0 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     ?Unsubscribe@StateChangeNotification@@QEAAJXZ @ 0x180081780 (-Unsubscribe@StateChangeNotification@@QEAAJXZ.c)
 */

StateChangeNotification *__fastcall StateChangeNotification::`scalar deleting destructor'(StateChangeNotification *P)
{
  int v3; // eax
  int v4; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_QWORD *)P + 3) )
  {
    v3 = StateChangeNotification::Unsubscribe(P);
    v4 = v3;
    if ( v3 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x32,
        (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
        (const char *)(unsigned int)v3);
      Logging::LogApiSetError(L"StateChangeNotification::~StateChangeNotification", v4);
    }
  }
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  return P;
}
