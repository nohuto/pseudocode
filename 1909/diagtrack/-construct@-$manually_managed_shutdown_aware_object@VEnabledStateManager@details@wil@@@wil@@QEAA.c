/*
 * XREFs of ?construct@?$manually_managed_shutdown_aware_object@VEnabledStateManager@details@wil@@@wil@@QEAAXXZ @ 0x18000B1D8
 * Callers:
 *     wil::details::_dynamic_initializer_for__g_enabledStateManager__ @ 0x180001810 (wil--details--_dynamic_initializer_for__g_enabledStateManager__.c)
 * Callees:
 *     <none>
 */

__int64 wil::manually_managed_shutdown_aware_object<wil::details::EnabledStateManager>::construct()
{
  __int64 result; // rax

  result = 0LL;
  wil::details::g_enabledStateManager = 1;
  qword_180385CA0 = 0LL;
  qword_180385C98 = 0LL;
  byte_180385CA8 = 0;
  xmmword_180385CB0 = 0LL;
  xmmword_180385CC0 = 0LL;
  xmmword_180385CD0 = 0LL;
  xmmword_180385CE0 = 0LL;
  xmmword_180385CF0 = 0LL;
  return result;
}
