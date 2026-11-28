/*
 * XREFs of ??_GStateChangeNotification@@QEAAPEAXI@Z @ 0x18007EF5C
 * Callers:
 *     ?Create@StateChangeNotification@@SAJPEAVStateSpace@@PEAPEAV1@@Z @ 0x18007036C (-Create@StateChangeNotification@@SAJPEAVStateSpace@@PEAPEAV1@@Z.c)
 *     CloseStateChangeNotification @ 0x18007EF30 (CloseStateChangeNotification.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180045008 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x180046B7C (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     ?Unsubscribe@StateChangeNotification@@QEAAJXZ @ 0x18007F444 (-Unsubscribe@StateChangeNotification@@QEAAJXZ.c)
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
        31LL,
        (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
        (const char *)(unsigned int)v3);
      Logging::LogApiSetError((char *)L"StateChangeNotification::~StateChangeNotification", v4);
    }
  }
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  return P;
}
