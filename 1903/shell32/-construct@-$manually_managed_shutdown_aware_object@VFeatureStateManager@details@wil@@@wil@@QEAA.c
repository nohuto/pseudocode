/*
 * XREFs of ?construct@?$manually_managed_shutdown_aware_object@VFeatureStateManager@details@wil@@@wil@@QEAAXXZ @ 0x18010538C
 * Callers:
 *     wil::details::_dynamic_initializer_for__g_featureStateManager__ @ 0x180001040 (wil--details--_dynamic_initializer_for__g_featureStateManager__.c)
 * Callees:
 *     ??0SubscriptionList@details_abi@wil@@QEAA@XZ @ 0x180198D10 (--0SubscriptionList@details_abi@wil@@QEAA@XZ.c)
 */

__int64 wil::manually_managed_shutdown_aware_object<wil::details::FeatureStateManager>::construct()
{
  __int64 result; // rax

  qword_18067D738 = (__int64)"WilStaging_02";
  wil::details::g_featureStateManager = 0;
  unk_18067D770 = 0;
  qword_18067D778 = 0LL;
  SRWLock.Ptr = 0LL;
  qword_18067D758 = 0LL;
  xmmword_18067D740 = 0LL;
  xmmword_18067D760 = 0LL;
  xmmword_18067D780 = 0LL;
  wil::details_abi::SubscriptionList::SubscriptionList((wil::details_abi::SubscriptionList *)&unk_18067D790);
  result = wil::details_abi::SubscriptionList::SubscriptionList((wil::details_abi::SubscriptionList *)&unk_18067D7D8);
  wil::details::g_featureStateManager = 1;
  xmmword_18067D820 = 0LL;
  xmmword_18067D830 = 0LL;
  return result;
}
