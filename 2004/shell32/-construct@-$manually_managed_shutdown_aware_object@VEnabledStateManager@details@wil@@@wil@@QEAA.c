/*
 * XREFs of ?construct@?$manually_managed_shutdown_aware_object@VEnabledStateManager@details@wil@@@wil@@QEAAXXZ @ 0x180052570
 * Callers:
 *     wil::details::_dynamic_initializer_for__g_enabledStateManager__ @ 0x180001B50 (wil--details--_dynamic_initializer_for__g_enabledStateManager__.c)
 * Callees:
 *     <none>
 */

__int64 wil::manually_managed_shutdown_aware_object<wil::details::EnabledStateManager>::construct()
{
  __int64 result; // rax

  result = 0LL;
  wil::details::g_enabledStateManager = 1;
  pti = 0LL;
  stru_1806D7708.Ptr = 0LL;
  byte_1806D7718 = 0;
  *(_OWORD *)&xmmword_1806D7720 = 0LL;
  xmmword_1806D7730 = 0LL;
  xmmword_1806D7740 = 0LL;
  xmmword_1806D7750 = 0LL;
  xmmword_1806D7760 = 0LL;
  return result;
}
