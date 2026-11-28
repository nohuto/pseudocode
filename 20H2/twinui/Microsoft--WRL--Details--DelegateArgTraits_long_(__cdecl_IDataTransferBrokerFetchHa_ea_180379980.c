/*
 * XREFs of Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_IDataTransferBrokerFetchHandler::_)(void)_::DelegateInvokeHelper_IDataTransferBrokerFetchHandler__lambda_5a6c8461e11ba7e088e5eecd5b14e32f___1_::Invoke @ 0x180379980
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_q @ 0x18036B33C (WPP_SF_q.c)
 *     CSafeElementProxy::InvokeAsync__lambda_e9c2a0584870964518fcf8f60b761bc6___ @ 0x1803782C8 (CSafeElementProxy--InvokeAsync__lambda_e9c2a0584870964518fcf8f60b761bc6___.c)
 */

__int64 __fastcall Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_IDataTransferBrokerFetchHandler::___void__::DelegateInvokeHelper_IDataTransferBrokerFetchHandler__lambda_5a6c8461e11ba7e088e5eecd5b14e32f___1_::Invoke(
        __int64 a1,
        __int64 a2,
        struct HDCONTEXT__ *a3)
{
  CSafeElementProxy::InvokeAsync__lambda_e9c2a0584870964518fcf8f60b761bc6___(*(_QWORD *)(a1 + 16), a2, a3);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_q(
      *((_QWORD *)WPP_GLOBAL_Control + 12),
      0x18u,
      &WPP_e348d75a4c093b12ecc14f51be287213_Traceguids,
      *(_QWORD *)(a1 + 16));
  }
  return 0LL;
}
