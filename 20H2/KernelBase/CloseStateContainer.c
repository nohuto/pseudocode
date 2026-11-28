/*
 * XREFs of CloseStateContainer @ 0x18001AD30
 * Callers:
 *     _lambda_bfaad1199a28c7e97e86eca3c3d69569_::operator() @ 0x1801075F4 (_lambda_bfaad1199a28c7e97e86eca3c3d69569_--operator().c)
 *     ?AddContainers@Containers@WalkStructuredState@@QEAAJPEAX@Z @ 0x1801076F4 (-AddContainers@Containers@WalkStructuredState@@QEAAJPEAX@Z.c)
 *     ?GetNext@Containers@WalkStructuredState@@QEAAJPEAPEAX@Z @ 0x180107A30 (-GetNext@Containers@WalkStructuredState@@QEAAJPEAPEAX@Z.c)
 *     ?Walk@WalkStructuredState@@SAJPEAXAEBU_FILETIME@@11@Z @ 0x180107CF0 (-Walk@WalkStructuredState@@SAJPEAXAEBU_FILETIME@@11@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005C9C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x180005CD4 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000FCD4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SetLastError_0 @ 0x18001C180 (SetLastError_0.c)
 *     RegCloseKey @ 0x1800342F0 (RegCloseKey.c)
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
      (void *)0x577,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)0x80070006LL);
    Logging::LogApiSetError(L"CloseStateContainer", -2147024890);
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x581,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)0x80070006LL);
    SetLastError_0(6u);
    return 0LL;
  }
}
