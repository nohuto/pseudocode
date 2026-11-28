/*
 * XREFs of ?construct@?$manually_managed_shutdown_aware_object@VFeatureStateManager@details@wil@@@wil@@QEAAXXZ @ 0x18005072C
 * Callers:
 *     wil::details::_dynamic_initializer_for__g_featureStateManager__ @ 0x180001590 (wil--details--_dynamic_initializer_for__g_featureStateManager__.c)
 * Callees:
 *     ??0SubscriptionList@details_abi@wil@@QEAA@XZ @ 0x180050810 (--0SubscriptionList@details_abi@wil@@QEAA@XZ.c)
 */

__int64 wil::manually_managed_shutdown_aware_object<wil::details::FeatureStateManager>::construct()
{
  __int64 result; // rax

  wil::details::g_featureStateManager = 0;
  unk_1805994C8 = 0;
  qword_180599490 = (__int64)"WilStaging_02";
  *(_OWORD *)&xmmword_180599498 = 0LL;
  *(_OWORD *)&stru_1805994A8.Ptr = 0LL;
  xmmword_1805994B8 = 0LL;
  xmmword_1805994D0 = 0LL;
  xmmword_1805994E0 = 0LL;
  wil::details_abi::SubscriptionList::SubscriptionList((wil::details_abi::SubscriptionList *)&unk_1805994F0);
  result = wil::details_abi::SubscriptionList::SubscriptionList((wil::details_abi::SubscriptionList *)&unk_180599538);
  wil::details::g_featureStateManager = 1;
  xmmword_180599580 = 0LL;
  xmmword_180599590 = 0LL;
  return result;
}
