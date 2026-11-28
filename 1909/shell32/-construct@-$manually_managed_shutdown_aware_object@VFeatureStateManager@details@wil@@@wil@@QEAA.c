/*
 * XREFs of ?construct@?$manually_managed_shutdown_aware_object@VFeatureStateManager@details@wil@@@wil@@QEAAXXZ @ 0x1801057FC
 * Callers:
 *     wil::details::_dynamic_initializer_for__g_featureStateManager__ @ 0x180001160 (wil--details--_dynamic_initializer_for__g_featureStateManager__.c)
 * Callees:
 *     ??0SubscriptionList@details_abi@wil@@QEAA@XZ @ 0x1801A0404 (--0SubscriptionList@details_abi@wil@@QEAA@XZ.c)
 */

__int64 wil::manually_managed_shutdown_aware_object<wil::details::FeatureStateManager>::construct()
{
  __int64 result; // rax

  qword_18067D718 = (__int64)"WilStaging_02";
  wil::details::g_featureStateManager = 0;
  unk_18067D750 = 0;
  qword_18067D758 = 0LL;
  stru_18067D730.Ptr = 0LL;
  qword_18067D738 = 0LL;
  xmmword_18067D720 = 0LL;
  xmmword_18067D740 = 0LL;
  xmmword_18067D760 = 0LL;
  wil::details_abi::SubscriptionList::SubscriptionList((wil::details_abi::SubscriptionList *)&unk_18067D770);
  result = wil::details_abi::SubscriptionList::SubscriptionList((wil::details_abi::SubscriptionList *)&unk_18067D7B8);
  wil::details::g_featureStateManager = 1;
  xmmword_18067D800 = 0LL;
  xmmword_18067D810 = 0LL;
  return result;
}
