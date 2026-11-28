/*
 * XREFs of ?Construct@?$manually_managed_shutdown_aware_object@VFeatureStateManager@details@wil@@@wil@@QEAAXXZ @ 0x1800DEA78
 * Callers:
 *     wil::details::_dynamic_initializer_for__g_featureStateManager__ @ 0x180001150 (wil--details--_dynamic_initializer_for__g_featureStateManager__.c)
 * Callees:
 *     ??0SubscriptionList@details_abi@wil@@QEAA@XZ @ 0x18014E9AC (--0SubscriptionList@details_abi@wil@@QEAA@XZ.c)
 */

__int64 wil::manually_managed_shutdown_aware_object<wil::details::FeatureStateManager>::Construct()
{
  __int64 result; // rax

  qword_1805FB2F8 = (__int64)"WilStaging_02";
  wil::details::g_featureStateManager = 0;
  unk_1805FB330 = 0;
  qword_1805FB338 = 0LL;
  stru_1805FB310.Ptr = 0LL;
  stru_1805FB318.Ptr = 0LL;
  xmmword_1805FB300 = 0LL;
  *(_OWORD *)&pti = 0LL;
  xmmword_1805FB340 = 0LL;
  wil::details_abi::SubscriptionList::SubscriptionList((wil::details_abi::SubscriptionList *)&unk_1805FB350);
  result = wil::details_abi::SubscriptionList::SubscriptionList((wil::details_abi::SubscriptionList *)&stru_1805FB398);
  wil::details::g_featureStateManager = 1;
  unk_1805FB3E0 = 0LL;
  xmmword_1805FB3F0 = 0LL;
  return result;
}
