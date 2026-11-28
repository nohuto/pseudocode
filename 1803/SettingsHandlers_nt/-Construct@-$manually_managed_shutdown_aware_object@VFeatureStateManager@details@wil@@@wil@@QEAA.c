/*
 * XREFs of ?Construct@?$manually_managed_shutdown_aware_object@VFeatureStateManager@details@wil@@@wil@@QEAAXXZ @ 0x180015D9C
 * Callers:
 *     wil::details::_dynamic_initializer_for__g_featureStateManager__ @ 0x1800015D0 (wil--details--_dynamic_initializer_for__g_featureStateManager__.c)
 * Callees:
 *     ??0SubscriptionList@details_abi@wil@@QEAA@XZ @ 0x18000F178 (--0SubscriptionList@details_abi@wil@@QEAA@XZ.c)
 */

_RTL_CRITICAL_SECTION *wil::manually_managed_shutdown_aware_object<wil::details::FeatureStateManager>::Construct()
{
  _RTL_CRITICAL_SECTION *result; // rax

  qword_18046CED8 = (__int64)"WilStaging_02";
  wil::details::g_featureStateManager = 0;
  word_18046CF10 = 0;
  qword_18046CF18 = 0LL;
  stru_18046CEF0.Ptr = 0LL;
  qword_18046CEF8 = 0LL;
  *(_OWORD *)&xmmword_18046CEE0 = 0LL;
  xmmword_18046CF00 = 0LL;
  xmmword_18046CF20 = 0LL;
  wil::details_abi::SubscriptionList::SubscriptionList(&stru_18046CF30);
  result = wil::details_abi::SubscriptionList::SubscriptionList(&stru_18046CF78);
  wil::details::g_featureStateManager = 1;
  xmmword_18046CFC0 = 0LL;
  xmmword_18046CFD0 = 0LL;
  return result;
}
