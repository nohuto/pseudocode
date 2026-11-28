/*
 * XREFs of ?Construct@?$manually_managed_shutdown_aware_object@VEnabledStateManager@details@wil@@@wil@@QEAAXXZ @ 0x180006CC0
 * Callers:
 *     wil::details::_dynamic_initializer_for__g_enabledStateManager__ @ 0x180001830 (wil--details--_dynamic_initializer_for__g_enabledStateManager__.c)
 * Callees:
 *     <none>
 */

__int64 wil::manually_managed_shutdown_aware_object<wil::details::EnabledStateManager>::Construct()
{
  __int64 result; // rax

  result = 0LL;
  wil::details::g_enabledStateManager = 1;
  qword_1802D5A20 = 0LL;
  qword_1802D5A18 = 0LL;
  byte_1802D5A28 = 0;
  xmmword_1802D5A30 = 0LL;
  xmmword_1802D5A40 = 0LL;
  xmmword_1802D5A50 = 0LL;
  xmmword_1802D5A60 = 0LL;
  xmmword_1802D5A70 = 0LL;
  return result;
}
