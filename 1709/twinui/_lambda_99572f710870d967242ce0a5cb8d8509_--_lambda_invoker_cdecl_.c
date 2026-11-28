/*
 * XREFs of _lambda_99572f710870d967242ce0a5cb8d8509_::_lambda_invoker_cdecl_ @ 0x180014F80
 * Callers:
 *     <none>
 * Callees:
 *     ??$InternalCallback@H@?$wnf_subscription_state@H@details@wil@@QEAAXPEBHK@Z @ 0x180014FA4 (--$InternalCallback@H@-$wnf_subscription_state@H@details@wil@@QEAAXPEBHK@Z.c)
 */

__int64 __fastcall lambda_99572f710870d967242ce0a5cb8d8509_::_lambda_invoker_cdecl_(
        _WNF_STATE_NAME __p1,
        unsigned int changeStamp,
        _WNF_TYPE_ID *__p3,
        wil::details::wnf_subscription_state<int> *callbackContext,
        int *buffer,
        unsigned int length)
{
  if ( changeStamp )
    wil::details::wnf_subscription_state<int>::InternalCallback<int>(callbackContext, buffer, length);
  return 0LL;
}
