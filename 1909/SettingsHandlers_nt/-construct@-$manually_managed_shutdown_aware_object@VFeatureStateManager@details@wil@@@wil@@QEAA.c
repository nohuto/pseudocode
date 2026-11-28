/*
 * XREFs of ?construct@?$manually_managed_shutdown_aware_object@VFeatureStateManager@details@wil@@@wil@@QEAAXXZ @ 0x180014EFC
 * Callers:
 *     wil::details::_dynamic_initializer_for__g_featureStateManager__ @ 0x180001580 (wil--details--_dynamic_initializer_for__g_featureStateManager__.c)
 * Callees:
 *     ??0SubscriptionList@details_abi@wil@@QEAA@XZ @ 0x18000DE0C (--0SubscriptionList@details_abi@wil@@QEAA@XZ.c)
 */

_RTL_CRITICAL_SECTION *wil::manually_managed_shutdown_aware_object<wil::details::FeatureStateManager>::construct()
{
  _RTL_CRITICAL_SECTION *result; // rax

  qword_18036F948 = (__int64)"WilStaging_02";
  wil::details::g_featureStateManager = 0;
  word_18036F980 = 0;
  qword_18036F988 = 0LL;
  qword_18036F960 = 0LL;
  qword_18036F968 = 0LL;
  *(_OWORD *)&xmmword_18036F950 = 0LL;
  xmmword_18036F970 = 0LL;
  xmmword_18036F990 = 0LL;
  wil::details_abi::SubscriptionList::SubscriptionList(&stru_18036F9A0);
  result = wil::details_abi::SubscriptionList::SubscriptionList(&stru_18036F9E8);
  wil::details::g_featureStateManager = 1;
  xmmword_18036FA30 = 0LL;
  xmmword_18036FA40 = 0LL;
  return result;
}
