/*
 * XREFs of ?Construct@?$manually_managed_shutdown_aware_object@VFeatureStateManager@details@wil@@@wil@@QEAAXXZ @ 0x18010D608
 * Callers:
 *     wil::details::_dynamic_initializer_for__g_featureStateManager__ @ 0x180001160 (wil--details--_dynamic_initializer_for__g_featureStateManager__.c)
 * Callees:
 *     ??0SubscriptionList@details_abi@wil@@QEAA@XZ @ 0x1801A02C0 (--0SubscriptionList@details_abi@wil@@QEAA@XZ.c)
 */

__int64 wil::manually_managed_shutdown_aware_object<wil::details::FeatureStateManager>::Construct()
{
  __int64 result; // rax

  qword_18067A318 = (__int64)"WilStaging_02";
  wil::details::g_featureStateManager = 0;
  unk_18067A350 = 0;
  qword_18067A358 = 0LL;
  SRWLock.Ptr = 0LL;
  qword_18067A338 = 0LL;
  xmmword_18067A320 = 0LL;
  xmmword_18067A340 = 0LL;
  xmmword_18067A360 = 0LL;
  wil::details_abi::SubscriptionList::SubscriptionList((wil::details_abi::SubscriptionList *)&unk_18067A370);
  result = wil::details_abi::SubscriptionList::SubscriptionList((wil::details_abi::SubscriptionList *)&unk_18067A3B8);
  wil::details::g_featureStateManager = 1;
  xmmword_18067A400 = 0LL;
  xmmword_18067A410 = 0LL;
  return result;
}
