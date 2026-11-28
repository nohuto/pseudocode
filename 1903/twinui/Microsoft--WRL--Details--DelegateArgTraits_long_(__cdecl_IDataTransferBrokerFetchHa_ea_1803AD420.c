/*
 * XREFs of Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_IDataTransferBrokerFetchHandler::_)(void)_::DelegateInvokeHelper_IDataTransferBrokerFetchHandler__lambda_47079f9f0850247f0f2379f92b56efbd___1_::Invoke @ 0x1803AD420
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_q @ 0x180396B18 (WPP_SF_q.c)
 *     CSafeElementProxy::InvokeAsync__lambda_bd264d5ce285b9d49af12921d9b8dea6___ @ 0x1803ABBF0 (CSafeElementProxy--InvokeAsync__lambda_bd264d5ce285b9d49af12921d9b8dea6___.c)
 */

__int64 __fastcall Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_IDataTransferBrokerFetchHandler::___void__::DelegateInvokeHelper_IDataTransferBrokerFetchHandler__lambda_47079f9f0850247f0f2379f92b56efbd___1_::Invoke(
        __int64 a1,
        void *a2,
        HDCONTEXT__ *a3)
{
  CSafeElementProxy::InvokeAsync__lambda_bd264d5ce285b9d49af12921d9b8dea6___(
    *(ISafeElementProxyInvokeHelper_vtbl **)(a1 + 16),
    a2,
    a3);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_q(
      *((_QWORD *)WPP_GLOBAL_Control + 12),
      0x18u,
      WPP_1aa1daac233630f6e46adfadfdcac410_Traceguids,
      *(const void **)(a1 + 16));
  }
  return 0LL;
}
