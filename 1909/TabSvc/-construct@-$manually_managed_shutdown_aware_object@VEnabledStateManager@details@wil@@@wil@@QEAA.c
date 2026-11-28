/*
 * XREFs of ?construct@?$manually_managed_shutdown_aware_object@VEnabledStateManager@details@wil@@@wil@@QEAAXXZ @ 0x18000BC50
 * Callers:
 *     wil::details::_dynamic_initializer_for__g_enabledStateManager__ @ 0x180001020 (wil--details--_dynamic_initializer_for__g_enabledStateManager__.c)
 * Callees:
 *     <none>
 */

__int64 wil::manually_managed_shutdown_aware_object<wil::details::EnabledStateManager>::construct()
{
  __int64 result; // rax

  result = 0LL;
  wil::details::g_enabledStateManager = 1;
  qword_180036A60 = 0LL;
  qword_180036A58 = 0LL;
  byte_180036A68 = 0;
  xmmword_180036A70 = 0LL;
  xmmword_180036A80 = 0LL;
  xmmword_180036A90 = 0LL;
  xmmword_180036AA0 = 0LL;
  xmmword_180036AB0 = 0LL;
  return result;
}
