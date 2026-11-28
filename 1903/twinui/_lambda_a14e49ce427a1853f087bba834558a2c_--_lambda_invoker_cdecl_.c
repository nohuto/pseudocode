/*
 * XREFs of _lambda_a14e49ce427a1853f087bba834558a2c_::_lambda_invoker_cdecl_ @ 0x180009320
 * Callers:
 *     <none>
 * Callees:
 *     ??$InternalCallback@K@?$wnf_subscription_state@K@details@wil@@QEAAXPEBKK@Z @ 0x180009348 (--$InternalCallback@K@-$wnf_subscription_state@K@details@wil@@QEAAXPEBKK@Z.c)
 */

__int64 __fastcall lambda_a14e49ce427a1853f087bba834558a2c_::_lambda_invoker_cdecl_(
        _WNF_STATE_NAME __p1,
        unsigned int changeStamp,
        _WNF_TYPE_ID *__p3,
        wil::details::wnf_subscription_state<unsigned long> *callbackContext,
        unsigned int *buffer,
        unsigned int length)
{
  if ( changeStamp )
    wil::details::wnf_subscription_state<unsigned long>::InternalCallback<unsigned long>(
      callbackContext,
      buffer,
      length);
  return 0LL;
}
