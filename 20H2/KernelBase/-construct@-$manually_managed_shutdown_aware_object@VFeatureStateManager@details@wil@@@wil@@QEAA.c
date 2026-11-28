/*
 * XREFs of ?construct@?$manually_managed_shutdown_aware_object@VFeatureStateManager@details@wil@@@wil@@QEAAXXZ @ 0x18009BF58
 * Callers:
 *     WilInitialize @ 0x180016FF0 (WilInitialize.c)
 * Callees:
 *     ??0SubscriptionList@details_abi@wil@@QEAA@XZ @ 0x180099244 (--0SubscriptionList@details_abi@wil@@QEAA@XZ.c)
 */

_RTL_CRITICAL_SECTION *wil::manually_managed_shutdown_aware_object<wil::details::FeatureStateManager>::construct()
{
  _RTL_CRITICAL_SECTION *result; // rax

  wil::details::g_featureStateManager = 0;
  word_1802B9768 = 0;
  qword_1802B9730 = (__int64)"WilStaging_02";
  *(_OWORD *)&xmmword_1802B9738 = 0LL;
  xmmword_1802B9748 = 0LL;
  xmmword_1802B9758 = 0LL;
  xmmword_1802B9770 = 0LL;
  xmmword_1802B9780 = 0LL;
  wil::details_abi::SubscriptionList::SubscriptionList(&stru_1802B9790);
  result = wil::details_abi::SubscriptionList::SubscriptionList(&stru_1802B97D8);
  wil::details::g_featureStateManager = 1;
  xmmword_1802B9820 = 0LL;
  xmmword_1802B9830 = 0LL;
  return result;
}
