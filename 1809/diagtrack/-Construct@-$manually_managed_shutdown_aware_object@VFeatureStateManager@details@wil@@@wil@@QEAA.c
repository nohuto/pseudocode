/*
 * XREFs of ?Construct@?$manually_managed_shutdown_aware_object@VFeatureStateManager@details@wil@@@wil@@QEAAXXZ @ 0x18000B088
 * Callers:
 *     wil::details::_dynamic_initializer_for__g_featureStateManager__ @ 0x1800017D0 (wil--details--_dynamic_initializer_for__g_featureStateManager__.c)
 * Callees:
 *     ??0SubscriptionList@details_abi@wil@@QEAA@XZ @ 0x1800396A8 (--0SubscriptionList@details_abi@wil@@QEAA@XZ.c)
 */

__int64 wil::manually_managed_shutdown_aware_object<wil::details::FeatureStateManager>::Construct()
{
  __int64 result; // rax

  qword_180344708 = (__int64)"WilStaging_02";
  wil::details::g_featureStateManager = 0;
  word_180344740 = 0;
  qword_180344748 = 0LL;
  SRWLock.Ptr = 0LL;
  qword_180344728 = 0LL;
  *(_OWORD *)&xmmword_180344710 = 0LL;
  xmmword_180344730 = 0LL;
  xmmword_180344750 = 0LL;
  wil::details_abi::SubscriptionList::SubscriptionList((wil::details_abi::SubscriptionList *)&unk_180344760);
  result = wil::details_abi::SubscriptionList::SubscriptionList((wil::details_abi::SubscriptionList *)&unk_1803447A8);
  wil::details::g_featureStateManager = 1;
  xmmword_1803447F0 = 0LL;
  xmmword_180344800 = 0LL;
  return result;
}
