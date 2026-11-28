/*
 * XREFs of ?construct@?$manually_managed_shutdown_aware_object@VFeatureStateManager@details@wil@@@wil@@QEAAXXZ @ 0x180050664
 * Callers:
 *     wil::details::_dynamic_initializer_for__g_featureStateManager__ @ 0x180001670 (wil--details--_dynamic_initializer_for__g_featureStateManager__.c)
 * Callees:
 *     ??0SubscriptionList@details_abi@wil@@QEAA@XZ @ 0x180050748 (--0SubscriptionList@details_abi@wil@@QEAA@XZ.c)
 */

__int64 wil::manually_managed_shutdown_aware_object<wil::details::FeatureStateManager>::construct()
{
  __int64 result; // rax

  wil::details::g_featureStateManager = 0;
  unk_180599558 = 0;
  qword_180599520 = (__int64)"WilStaging_02";
  *(_OWORD *)&xmmword_180599528 = 0LL;
  *(_OWORD *)&stru_180599538.Ptr = 0LL;
  xmmword_180599548 = 0LL;
  xmmword_180599560 = 0LL;
  xmmword_180599570 = 0LL;
  wil::details_abi::SubscriptionList::SubscriptionList((wil::details_abi::SubscriptionList *)&unk_180599580);
  result = wil::details_abi::SubscriptionList::SubscriptionList((wil::details_abi::SubscriptionList *)&unk_1805995C8);
  wil::details::g_featureStateManager = 1;
  xmmword_180599610 = 0LL;
  xmmword_180599620 = 0LL;
  return result;
}
