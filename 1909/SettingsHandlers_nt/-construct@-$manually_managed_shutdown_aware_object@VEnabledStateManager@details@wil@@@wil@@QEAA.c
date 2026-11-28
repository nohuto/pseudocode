/*
 * XREFs of ?construct@?$manually_managed_shutdown_aware_object@VEnabledStateManager@details@wil@@@wil@@QEAAXXZ @ 0x180014F90
 * Callers:
 *     wil::details::_dynamic_initializer_for__g_enabledStateManager__ @ 0x180001560 (wil--details--_dynamic_initializer_for__g_enabledStateManager__.c)
 * Callees:
 *     <none>
 */

__int64 wil::manually_managed_shutdown_aware_object<wil::details::EnabledStateManager>::construct()
{
  __int64 result; // rax

  result = 0LL;
  wil::details::g_enabledStateManager = 1;
  qword_18036FA60 = 0LL;
  stru_18036FA58.Ptr = 0LL;
  byte_18036FA68 = 0;
  xmmword_18036FA70 = 0LL;
  xmmword_18036FA80 = 0LL;
  xmmword_18036FA90 = 0LL;
  xmmword_18036FAA0 = 0LL;
  xmmword_18036FAB0 = 0LL;
  return result;
}
