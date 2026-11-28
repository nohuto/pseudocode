/*
 * XREFs of ?Construct@?$manually_managed_shutdown_aware_object@VEnabledStateManager@details@wil@@@wil@@QEAAXXZ @ 0x180015E68
 * Callers:
 *     wil::details::_dynamic_initializer_for__g_enabledStateManager__ @ 0x1800015B0 (wil--details--_dynamic_initializer_for__g_enabledStateManager__.c)
 * Callees:
 *     <none>
 */

__int64 wil::manually_managed_shutdown_aware_object<wil::details::EnabledStateManager>::Construct()
{
  __int64 result; // rax

  result = 0LL;
  wil::details::g_enabledStateManager = 1;
  qword_18046CFF0 = 0LL;
  qword_18046CFE8 = 0LL;
  byte_18046CFF8 = 0;
  xmmword_18046D000 = 0LL;
  xmmword_18046D010 = 0LL;
  xmmword_18046D020 = 0LL;
  xmmword_18046D030 = 0LL;
  xmmword_18046D040 = 0LL;
  return result;
}
