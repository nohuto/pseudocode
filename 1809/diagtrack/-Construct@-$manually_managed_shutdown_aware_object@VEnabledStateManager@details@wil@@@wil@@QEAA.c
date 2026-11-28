/*
 * XREFs of ?Construct@?$manually_managed_shutdown_aware_object@VEnabledStateManager@details@wil@@@wil@@QEAAXXZ @ 0x18000B000
 * Callers:
 *     wil::details::_dynamic_initializer_for__g_enabledStateManager__ @ 0x1800017B0 (wil--details--_dynamic_initializer_for__g_enabledStateManager__.c)
 * Callees:
 *     <none>
 */

__int64 wil::manually_managed_shutdown_aware_object<wil::details::EnabledStateManager>::Construct()
{
  __int64 result; // rax

  result = 0LL;
  wil::details::g_enabledStateManager = 1;
  qword_180344820 = 0LL;
  qword_180344818 = 0LL;
  byte_180344828 = 0;
  xmmword_180344830 = 0LL;
  xmmword_180344840 = 0LL;
  xmmword_180344850 = 0LL;
  xmmword_180344860 = 0LL;
  xmmword_180344870 = 0LL;
  return result;
}
