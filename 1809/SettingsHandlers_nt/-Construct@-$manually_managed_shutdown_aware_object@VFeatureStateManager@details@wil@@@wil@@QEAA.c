/*
 * XREFs of ?Construct@?$manually_managed_shutdown_aware_object@VFeatureStateManager@details@wil@@@wil@@QEAAXXZ @ 0x180016EC8
 * Callers:
 *     wil::details::_dynamic_initializer_for__g_featureStateManager__ @ 0x180001600 (wil--details--_dynamic_initializer_for__g_featureStateManager__.c)
 * Callees:
 *     ??0SubscriptionList@details_abi@wil@@QEAA@XZ @ 0x18000D2A8 (--0SubscriptionList@details_abi@wil@@QEAA@XZ.c)
 */

_RTL_CRITICAL_SECTION *wil::manually_managed_shutdown_aware_object<wil::details::FeatureStateManager>::Construct()
{
  _RTL_CRITICAL_SECTION *result; // rax

  qword_1803EA088 = (__int64)"WilStaging_02";
  wil::details::g_featureStateManager = 0;
  word_1803EA0C0 = 0;
  qword_1803EA0C8 = 0LL;
  qword_1803EA0A0 = 0LL;
  qword_1803EA0A8 = 0LL;
  *(_OWORD *)&xmmword_1803EA090 = 0LL;
  xmmword_1803EA0B0 = 0LL;
  xmmword_1803EA0D0 = 0LL;
  wil::details_abi::SubscriptionList::SubscriptionList(&stru_1803EA0E0);
  result = wil::details_abi::SubscriptionList::SubscriptionList(&stru_1803EA128);
  wil::details::g_featureStateManager = 1;
  xmmword_1803EA170 = 0LL;
  xmmword_1803EA180 = 0LL;
  return result;
}
