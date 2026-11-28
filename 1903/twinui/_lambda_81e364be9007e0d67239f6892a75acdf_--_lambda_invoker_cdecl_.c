/*
 * XREFs of _lambda_81e364be9007e0d67239f6892a75acdf_::_lambda_invoker_cdecl_ @ 0x18011BDA0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnSignaled@SubscriptionList@details_abi@wil@@QEAAXAEAVsrwlock@3@@Z @ 0x18011D61C (-OnSignaled@SubscriptionList@details_abi@wil@@QEAAXAEAVsrwlock@3@@Z.c)
 */

__int64 __fastcall lambda_81e364be9007e0d67239f6892a75acdf_::_lambda_invoker_cdecl_(
        __WIL__WNF_STATE_NAME __p1,
        unsigned int __p2,
        __WIL__WNF_TYPE_ID *__p3,
        char *context)
{
  if ( *context )
    wil::details_abi::SubscriptionList::OnSignaled(
      (wil::details_abi::SubscriptionList *)(context + 96),
      (wil::srwlock *)context + 4);
  return 0LL;
}
