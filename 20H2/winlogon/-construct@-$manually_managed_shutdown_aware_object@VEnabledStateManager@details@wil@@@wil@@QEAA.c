/*
 * XREFs of ?construct@?$manually_managed_shutdown_aware_object@VEnabledStateManager@details@wil@@@wil@@QEAAXXZ @ 0x140017510
 * Callers:
 *     wil::details::_dynamic_initializer_for__g_enabledStateManager__ @ 0x140001000 (wil--details--_dynamic_initializer_for__g_enabledStateManager__.c)
 * Callees:
 *     <none>
 */

__int64 wil::manually_managed_shutdown_aware_object<wil::details::EnabledStateManager>::construct()
{
  __int64 result; // rax

  result = 0LL;
  wil::details::g_enabledStateManager = 1;
  qword_1400C76B8 = 0LL;
  stru_1400C76B0.Ptr = 0LL;
  byte_1400C76C0 = 0;
  xmmword_1400C76C8 = 0LL;
  xmmword_1400C76D8 = 0LL;
  xmmword_1400C76E8 = 0LL;
  xmmword_1400C76F8 = 0LL;
  xmmword_1400C7708 = 0LL;
  return result;
}
