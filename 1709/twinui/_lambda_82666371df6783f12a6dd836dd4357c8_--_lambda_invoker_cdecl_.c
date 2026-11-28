/*
 * XREFs of _lambda_82666371df6783f12a6dd836dd4357c8_::_lambda_invoker_cdecl_ @ 0x18000D020
 * Callers:
 *     <none>
 * Callees:
 *     ??$InternalCallback@K@?$wnf_subscription_state@K@details@wil@@QEAAXPEBKK@Z @ 0x18000D044 (--$InternalCallback@K@-$wnf_subscription_state@K@details@wil@@QEAAXPEBKK@Z.c)
 */

__int64 __fastcall lambda_82666371df6783f12a6dd836dd4357c8_::_lambda_invoker_cdecl_(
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
