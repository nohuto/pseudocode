/*
 * XREFs of ?Construct@?$manually_managed_shutdown_aware_object@VFeatureStateManager@details@wil@@@wil@@QEAAXXZ @ 0x18000C754
 * Callers:
 *     wil::details::_dynamic_initializer_for__g_featureStateManager__ @ 0x180001040 (wil--details--_dynamic_initializer_for__g_featureStateManager__.c)
 * Callees:
 *     ??0SubscriptionList@details_abi@wil@@QEAA@XZ @ 0x1800146F4 (--0SubscriptionList@details_abi@wil@@QEAA@XZ.c)
 */

__int64 wil::manually_managed_shutdown_aware_object<wil::details::FeatureStateManager>::Construct()
{
  __int64 result; // rax

  qword_180037A68 = (__int64)"WilStaging_02";
  wil::details::g_featureStateManager = 0;
  unk_180037AA0 = 0;
  qword_180037AA8 = 0LL;
  SRWLock.Ptr = 0LL;
  qword_180037A88 = 0LL;
  *(_OWORD *)&xmmword_180037A70 = 0LL;
  *(_OWORD *)&pti = 0LL;
  xmmword_180037AB0 = 0LL;
  wil::details_abi::SubscriptionList::SubscriptionList((wil::details_abi::SubscriptionList *)&CriticalSection);
  result = wil::details_abi::SubscriptionList::SubscriptionList((wil::details_abi::SubscriptionList *)&unk_180037B08);
  wil::details::g_featureStateManager = 1;
  xmmword_180037B50 = 0LL;
  xmmword_180037B60 = 0LL;
  return result;
}
