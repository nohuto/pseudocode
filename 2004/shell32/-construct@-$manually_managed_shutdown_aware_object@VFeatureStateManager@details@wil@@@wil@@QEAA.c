/*
 * XREFs of ?construct@?$manually_managed_shutdown_aware_object@VFeatureStateManager@details@wil@@@wil@@QEAAXXZ @ 0x1800525D0
 * Callers:
 *     wil::details::_dynamic_initializer_for__g_featureStateManager__ @ 0x180001B70 (wil--details--_dynamic_initializer_for__g_featureStateManager__.c)
 * Callees:
 *     <none>
 */

BOOL wil::manually_managed_shutdown_aware_object<wil::details::FeatureStateManager>::construct()
{
  BOOL result; // eax

  wil::details::g_featureStateManager = 0;
  word_1806D7628 = 0;
  qword_1806D75F0 = (__int64)"WilStaging_02";
  *(_OWORD *)&lpMem = 0LL;
  *(_OWORD *)&SRWLock.Ptr = 0LL;
  *(_OWORD *)&xmmword_1806D7618 = 0LL;
  *(_OWORD *)&xmmword_1806D7630 = 0LL;
  *(_OWORD *)&xmmword_1806D7640 = 0LL;
  InitializeCriticalSectionEx(&stru_1806D7650, 0, 0);
  xmmword_1806D7678 = 0LL;
  xmmword_1806D7688 = 0LL;
  result = InitializeCriticalSectionEx(&stru_1806D7698, 0, 0);
  wil::details::g_featureStateManager = 1;
  xmmword_1806D76C0 = 0LL;
  xmmword_1806D76D0 = 0LL;
  xmmword_1806D76E0 = 0LL;
  xmmword_1806D76F0 = 0LL;
  return result;
}
