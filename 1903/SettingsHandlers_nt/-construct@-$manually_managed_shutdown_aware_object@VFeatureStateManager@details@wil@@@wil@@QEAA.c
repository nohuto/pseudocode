/*
 * XREFs of ?construct@?$manually_managed_shutdown_aware_object@VFeatureStateManager@details@wil@@@wil@@QEAAXXZ @ 0x180016884
 * Callers:
 *     wil::details::_dynamic_initializer_for__g_featureStateManager__ @ 0x180001600 (wil--details--_dynamic_initializer_for__g_featureStateManager__.c)
 * Callees:
 *     ??0SubscriptionList@details_abi@wil@@QEAA@XZ @ 0x18000DE0C (--0SubscriptionList@details_abi@wil@@QEAA@XZ.c)
 */

_RTL_CRITICAL_SECTION *wil::manually_managed_shutdown_aware_object<wil::details::FeatureStateManager>::construct()
{
  _RTL_CRITICAL_SECTION *result; // rax

  qword_18036E948 = (__int64)"WilStaging_02";
  wil::details::g_featureStateManager = 0;
  word_18036E980 = 0;
  qword_18036E988 = 0LL;
  qword_18036E960 = 0LL;
  qword_18036E968 = 0LL;
  *(_OWORD *)&xmmword_18036E950 = 0LL;
  xmmword_18036E970 = 0LL;
  xmmword_18036E990 = 0LL;
  wil::details_abi::SubscriptionList::SubscriptionList(&stru_18036E9A0);
  result = wil::details_abi::SubscriptionList::SubscriptionList(&stru_18036E9E8);
  wil::details::g_featureStateManager = 1;
  xmmword_18036EA30 = 0LL;
  xmmword_18036EA40 = 0LL;
  return result;
}
