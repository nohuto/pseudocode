/*
 * XREFs of ?Construct@?$manually_managed_shutdown_aware_object@VFeatureStateManager@details@wil@@@wil@@QEAAXXZ @ 0x14000151C
 * Callers:
 *     wil::details::_dynamic_initializer_for__g_featureStateManager__ @ 0x140001020 (wil--details--_dynamic_initializer_for__g_featureStateManager__.c)
 * Callees:
 *     ??0SubscriptionList@details_abi@wil@@QEAA@XZ @ 0x140006650 (--0SubscriptionList@details_abi@wil@@QEAA@XZ.c)
 */

__int64 wil::manually_managed_shutdown_aware_object<wil::details::FeatureStateManager>::Construct()
{
  __int64 result; // rax

  qword_140090D28 = (__int64)"WilStaging_02";
  wil::details::g_featureStateManager = 0;
  word_140090D60 = 0;
  qword_140090D68 = 0LL;
  SRWLock.Ptr = 0LL;
  qword_140090D48 = 0LL;
  *(_OWORD *)&xmmword_140090D30 = 0LL;
  xmmword_140090D50 = 0LL;
  xmmword_140090D70 = 0LL;
  wil::details_abi::SubscriptionList::SubscriptionList((wil::details_abi::SubscriptionList *)&unk_140090D80);
  result = wil::details_abi::SubscriptionList::SubscriptionList((wil::details_abi::SubscriptionList *)&unk_140090DC8);
  wil::details::g_featureStateManager = 1;
  xmmword_140090E10 = 0LL;
  xmmword_140090E20 = 0LL;
  return result;
}
