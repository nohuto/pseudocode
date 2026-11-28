/*
 * XREFs of ??_GStateChangeNotification@@QEAAPEAXI@Z @ 0x1800819BC
 * Callers:
 *     ?Create@StateChangeNotification@@SAJPEAVStateSpace@@PEAPEAV1@@Z @ 0x18000FE3C (-Create@StateChangeNotification@@SAJPEAVStateSpace@@PEAPEAV1@@Z.c)
 *     CloseStateChangeNotification @ 0x180081990 (CloseStateChangeNotification.c)
 * Callees:
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x18000CFA4 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180045874 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Unsubscribe@StateChangeNotification@@QEAAJXZ @ 0x180081E80 (-Unsubscribe@StateChangeNotification@@QEAAJXZ.c)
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
        (void *)0x1F,
        (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
        (const char *)(unsigned int)v3);
      Logging::LogApiSetError(L"StateChangeNotification::~StateChangeNotification", v4);
    }
  }
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  return P;
}
