/*
 * XREFs of ?Construct@?$manually_managed_shutdown_aware_object@VFeatureStateManager@details@wil@@@wil@@QEAAXXZ @ 0x18008CD94
 * Callers:
 *     WilInitialize @ 0x18001C02C (WilInitialize.c)
 * Callees:
 *     ??0SubscriptionList@details_abi@wil@@QEAA@XZ @ 0x18008C7F4 (--0SubscriptionList@details_abi@wil@@QEAA@XZ.c)
 */

_RTL_CRITICAL_SECTION *wil::manually_managed_shutdown_aware_object<wil::details::FeatureStateManager>::Construct()
{
  _RTL_CRITICAL_SECTION *result; // rax

  qword_180268848 = (__int64)"WilStaging_02";
  wil::details::g_featureStateManager = 0;
  word_180268880 = 0;
  qword_180268888 = 0LL;
  qword_180268860 = 0LL;
  qword_180268868 = 0LL;
  *(_OWORD *)&xmmword_180268850 = 0LL;
  xmmword_180268870 = 0LL;
  xmmword_180268890 = 0LL;
  wil::details_abi::SubscriptionList::SubscriptionList(&stru_1802688A0);
  result = wil::details_abi::SubscriptionList::SubscriptionList(&stru_1802688E8);
  wil::details::g_featureStateManager = 1;
  xmmword_180268930 = 0LL;
  xmmword_180268940 = 0LL;
  return result;
}
