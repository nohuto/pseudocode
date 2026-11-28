/*
 * XREFs of CloseStateContainer @ 0x18002ABC0
 * Callers:
 *     _lambda_896d9454be5b4d82144fddfe349bd208_::operator() @ 0x1800C74EC (_lambda_896d9454be5b4d82144fddfe349bd208_--operator().c)
 *     ?AddContainers@Containers@WalkStructuredState@@QEAAJPEAX@Z @ 0x1800C7580 (-AddContainers@Containers@WalkStructuredState@@QEAAJPEAX@Z.c)
 *     ?GetNext@Containers@WalkStructuredState@@QEAAJPEAPEAX@Z @ 0x1800C797C (-GetNext@Containers@WalkStructuredState@@QEAAJPEAPEAX@Z.c)
 *     ?Walk@WalkStructuredState@@SAJPEAXAEBU_FILETIME@@11@Z @ 0x1800C7B7C (-Walk@WalkStructuredState@@SAJPEAXAEBU_FILETIME@@11@Z.c)
 * Callees:
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x180028504 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028804 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028834 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SetLastError_0 @ 0x18002B9A0 (SetLastError_0.c)
 *     RegCloseKey @ 0x180031CA0 (RegCloseKey.c)
 */

__int64 __fastcall CloseStateContainer(HKEY *a1)
{
  HKEY v1; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a1 )
  {
    v1 = *a1;
    if ( v1 )
      RegCloseKey(v1);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, a1);
    SetLastError_0(0);
    return 1LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x55A,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)0x80070006LL);
    Logging::LogApiSetError(L"CloseStateContainer", -2147024890);
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x564,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)0x80070006LL);
    SetLastError_0(6u);
    return 0LL;
  }
}
