/*
 * XREFs of ?Construct@?$manually_managed_shutdown_aware_object@VFeatureStateManager@details@wil@@@wil@@QEAAXXZ @ 0x180006D3C
 * Callers:
 *     wil::details::_dynamic_initializer_for__g_featureStateManager__ @ 0x180001850 (wil--details--_dynamic_initializer_for__g_featureStateManager__.c)
 * Callees:
 *     ??0SubscriptionList@details_abi@wil@@QEAA@XZ @ 0x18002D618 (--0SubscriptionList@details_abi@wil@@QEAA@XZ.c)
 */

__int64 wil::manually_managed_shutdown_aware_object<wil::details::FeatureStateManager>::Construct()
{
  __int64 result; // rax

  qword_1802D5908 = (__int64)"WilStaging_02";
  wil::details::g_featureStateManager = 0;
  word_1802D5940 = 0;
  qword_1802D5948 = 0LL;
  stru_1802D5920.Ptr = 0LL;
  qword_1802D5928 = 0LL;
  *(_OWORD *)&xmmword_1802D5910 = 0LL;
  xmmword_1802D5930 = 0LL;
  xmmword_1802D5950 = 0LL;
  wil::details_abi::SubscriptionList::SubscriptionList((wil::details_abi::SubscriptionList *)&unk_1802D5960);
  result = wil::details_abi::SubscriptionList::SubscriptionList((wil::details_abi::SubscriptionList *)&unk_1802D59A8);
  wil::details::g_featureStateManager = 1;
  xmmword_1802D59F0 = 0LL;
  xmmword_1802D5A00 = 0LL;
  return result;
}
