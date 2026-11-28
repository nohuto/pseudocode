/*
 * XREFs of ?construct@?$manually_managed_shutdown_aware_object@VFeatureStateManager@details@wil@@@wil@@QEAAXXZ @ 0x18000B260
 * Callers:
 *     wil::details::_dynamic_initializer_for__g_featureStateManager__ @ 0x180001830 (wil--details--_dynamic_initializer_for__g_featureStateManager__.c)
 * Callees:
 *     ??0SubscriptionList@details_abi@wil@@QEAA@XZ @ 0x18003A990 (--0SubscriptionList@details_abi@wil@@QEAA@XZ.c)
 */

__int64 wil::manually_managed_shutdown_aware_object<wil::details::FeatureStateManager>::construct()
{
  __int64 result; // rax

  qword_180385B88 = (__int64)"WilStaging_02";
  wil::details::g_featureStateManager = 0;
  word_180385BC0 = 0;
  qword_180385BC8 = 0LL;
  SRWLock.Ptr = 0LL;
  qword_180385BA8 = 0LL;
  *(_OWORD *)&xmmword_180385B90 = 0LL;
  xmmword_180385BB0 = 0LL;
  xmmword_180385BD0 = 0LL;
  wil::details_abi::SubscriptionList::SubscriptionList((wil::details_abi::SubscriptionList *)&unk_180385BE0);
  result = wil::details_abi::SubscriptionList::SubscriptionList((wil::details_abi::SubscriptionList *)&unk_180385C28);
  wil::details::g_featureStateManager = 1;
  xmmword_180385C70 = 0LL;
  xmmword_180385C80 = 0LL;
  return result;
}
