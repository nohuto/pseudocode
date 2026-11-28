/*
 * XREFs of _lambda_152aa9d2a3a0648fa2fa7fcef514b376_::_lambda_invoker_cdecl_ @ 0x18016E500
 * Callers:
 *     <none>
 * Callees:
 *     ?OnSignaled@SubscriptionList@details_abi@wil@@QEAAXAEAVsrwlock@3@@Z @ 0x180175040 (-OnSignaled@SubscriptionList@details_abi@wil@@QEAAXAEAVsrwlock@3@@Z.c)
 */

void __fastcall lambda_152aa9d2a3a0648fa2fa7fcef514b376_::_lambda_invoker_cdecl_(char *context)
{
  if ( *context )
    wil::details_abi::SubscriptionList::OnSignaled(
      (wil::details_abi::SubscriptionList *)(context + 152),
      (wil::srwlock *)context + 4);
}
