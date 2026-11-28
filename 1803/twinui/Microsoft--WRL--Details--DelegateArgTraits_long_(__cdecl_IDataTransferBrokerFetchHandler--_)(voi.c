/*
 * XREFs of Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_IDataTransferBrokerFetchHandler::_)(void)___ptr64_::DelegateInvokeHelper_IDataTransferBrokerFetchHandler__lambda_6ae99f5ead2246b7b362d6fda1ad9dd9___1_::Invoke @ 0x180329360
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_q @ 0x1803142C8 (WPP_SF_q.c)
 *     CSafeElementProxy::InvokeAsync__lambda_a693dd70ca8aad5baffab74b9cf42d1d___ @ 0x180327D04 (CSafeElementProxy--InvokeAsync__lambda_a693dd70ca8aad5baffab74b9cf42d1d___.c)
 */

__int64 __fastcall Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_IDataTransferBrokerFetchHandler::___void____ptr64_::DelegateInvokeHelper_IDataTransferBrokerFetchHandler__lambda_6ae99f5ead2246b7b362d6fda1ad9dd9___1_::Invoke(
        __int64 a1,
        __int64 a2,
        struct HDCONTEXT__ *a3)
{
  CSafeElementProxy::InvokeAsync__lambda_a693dd70ca8aad5baffab74b9cf42d1d___(*(_QWORD *)(a1 + 16), a2, a3);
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
