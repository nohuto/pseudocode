/*
 * XREFs of ?construct@?$manually_managed_shutdown_aware_object@VEnabledStateManager@details@wil@@@wil@@QEAAXXZ @ 0x18000AFD8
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
  qword_180380BF0 = 0LL;
  qword_180380BE8 = 0LL;
  byte_180380BF8 = 0;
  xmmword_180380C00 = 0LL;
  xmmword_180380C10 = 0LL;
  xmmword_180380C20 = 0LL;
  xmmword_180380C30 = 0LL;
  xmmword_180380C40 = 0LL;
  return result;
}
