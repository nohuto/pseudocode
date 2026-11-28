/*
 * XREFs of ?OnUsageFlushed@FeatureStateManager@details@wil@@QEAAXXZ @ 0x18008DC98
 * Callers:
 *     _lambda_152aa9d2a3a0648fa2fa7fcef514b376_::_lambda_invoker_cdecl_ @ 0x18008C5E0 (_lambda_152aa9d2a3a0648fa2fa7fcef514b376_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     ?OnSignaled@SubscriptionList@details_abi@wil@@QEAAXAEAVrtlsrwlock@3@@Z @ 0x18008DB30 (-OnSignaled@SubscriptionList@details_abi@wil@@QEAAXAEAVrtlsrwlock@3@@Z.c)
 */

void __fastcall wil::details::FeatureStateManager::OnUsageFlushed(wil::details::FeatureStateManager *this)
{
  if ( *(_BYTE *)this )
    wil::details_abi::SubscriptionList::OnSignaled(
      (PRTL_CRITICAL_SECTION)((char *)this + 168),
      (_RTL_SRWLOCK *)this + 4);
}
