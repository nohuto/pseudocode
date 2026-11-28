/*
 * XREFs of Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_IDataTransferBrokerFetchHandler::_)(void)___ptr64_::DelegateInvokeHelper_IDataTransferBrokerFetchHandler__lambda_41b351f71adbb2e21d51f0021f51c315___1_::Invoke @ 0x18038C650
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_q @ 0x180375F58 (WPP_SF_q.c)
 *     CSafeElementProxy::InvokeAsync__lambda_bec6b18856d564438e7268202f7f4c36___ @ 0x18038AEB4 (CSafeElementProxy--InvokeAsync__lambda_bec6b18856d564438e7268202f7f4c36___.c)
 */

__int64 __fastcall Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_IDataTransferBrokerFetchHandler::___void____ptr64_::DelegateInvokeHelper_IDataTransferBrokerFetchHandler__lambda_41b351f71adbb2e21d51f0021f51c315___1_::Invoke(
        __int64 a1,
        __int64 a2,
        struct HDCONTEXT__ *a3)
{
  CSafeElementProxy::InvokeAsync__lambda_bec6b18856d564438e7268202f7f4c36___(*(_QWORD *)(a1 + 16), a2, a3);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_q(
      *((_QWORD *)WPP_GLOBAL_Control + 12),
      0x18u,
      &WPP_1aa1daac233630f6e46adfadfdcac410_Traceguids,
      *(_QWORD *)(a1 + 16));
  }
  return 0LL;
}
