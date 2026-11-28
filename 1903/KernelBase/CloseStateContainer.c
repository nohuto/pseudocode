/*
 * XREFs of CloseStateContainer @ 0x18006A6E0
 * Callers:
 *     _lambda_896d9454be5b4d82144fddfe349bd208_::operator() @ 0x18008FD74 (_lambda_896d9454be5b4d82144fddfe349bd208_--operator().c)
 *     ??1AutoHandleContainer@State@@QEAA@XZ @ 0x1800DBDB4 (--1AutoHandleContainer@State@@QEAA@XZ.c)
 *     ?GetNext@Containers@WalkStructuredState@@QEAAJPEAPEAX@Z @ 0x1800DC204 (-GetNext@Containers@WalkStructuredState@@QEAAJPEAPEAX@Z.c)
 *     ?Walk@WalkStructuredState@@SAJPEAXAEBU_FILETIME@@11@Z @ 0x1800DC48C (-Walk@WalkStructuredState@@SAJPEAXAEBU_FILETIME@@11@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFBC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFF0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x18000C0F0 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     SetLastError_0 @ 0x180038C70 (SetLastError_0.c)
 *     ??_GStateContainer@@QEAAPEAXI@Z @ 0x18006AFFC (--_GStateContainer@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall CloseStateContainer(void *a1, unsigned int a2)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a1 )
  {
    StateContainer::`scalar deleting destructor'(a1, a2);
    SetLastError_0(0);
    return 1LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x564,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)0x80070006LL);
    Logging::LogApiSetError(L"CloseStateContainer", -2147024890);
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x56E,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)0x80070006LL);
    SetLastError_0(6u);
    return 0LL;
  }
}
