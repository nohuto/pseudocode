/*
 * XREFs of ?construct@?$manually_managed_shutdown_aware_object@VFeatureStateManager@details@wil@@@wil@@QEAAXXZ @ 0x18000B060
 * Callers:
 *     wil::details::_dynamic_initializer_for__g_featureStateManager__ @ 0x180001830 (wil--details--_dynamic_initializer_for__g_featureStateManager__.c)
 * Callees:
 *     ??0SubscriptionList@details_abi@wil@@QEAA@XZ @ 0x180030560 (--0SubscriptionList@details_abi@wil@@QEAA@XZ.c)
 */

__int64 wil::manually_managed_shutdown_aware_object<wil::details::FeatureStateManager>::construct()
{
  __int64 result; // rax

  qword_180380AD8 = (__int64)"WilStaging_02";
  wil::details::g_featureStateManager = 0;
  word_180380B10 = 0;
  qword_180380B18 = 0LL;
  SRWLock.Ptr = 0LL;
  qword_180380AF8 = 0LL;
  *(_OWORD *)&xmmword_180380AE0 = 0LL;
  xmmword_180380B00 = 0LL;
  xmmword_180380B20 = 0LL;
  wil::details_abi::SubscriptionList::SubscriptionList((wil::details_abi::SubscriptionList *)&unk_180380B30);
  result = wil::details_abi::SubscriptionList::SubscriptionList((wil::details_abi::SubscriptionList *)&unk_180380B78);
  wil::details::g_featureStateManager = 1;
  xmmword_180380BC0 = 0LL;
  xmmword_180380BD0 = 0LL;
  return result;
}
