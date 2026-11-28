/*
 * XREFs of _lambda_dc3ad9fec6cb575fa2e06de538cb349e_::_lambda_invoker_cdecl_ @ 0x1803D4E80
 * Callers:
 *     <none>
 * Callees:
 *     ??$InternalCallback@U__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@@?$wnf_subscription_state@U__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@@details@wil@@QEAAXPEBU__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@K@Z @ 0x1803D4F6C (--$InternalCallback@U__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@@-$wnf_subscription_state@U__MIDL.c)
 */

__int64 __fastcall lambda_dc3ad9fec6cb575fa2e06de538cb349e_::_lambda_invoker_cdecl_(
        WNF_STATE_NAME a1,
        int a2,
        PWNF_TYPE_ID a3,
        PVOID a4,
        const void *a5,
        ULONG a6)
{
  if ( a2 )
    wil::details::wnf_subscription_state<__MIDL___MIDL_itf_rmuiapi_0000_0000_0001>::InternalCallback<__MIDL___MIDL_itf_rmuiapi_0000_0000_0001>(
      a4,
      a5,
      a6);
  return 0LL;
}
