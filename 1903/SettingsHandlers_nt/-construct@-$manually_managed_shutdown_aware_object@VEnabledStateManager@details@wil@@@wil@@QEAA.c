/*
 * XREFs of ?construct@?$manually_managed_shutdown_aware_object@VEnabledStateManager@details@wil@@@wil@@QEAAXXZ @ 0x180016918
 * Callers:
 *     wil::details::_dynamic_initializer_for__g_enabledStateManager__ @ 0x1800015E0 (wil--details--_dynamic_initializer_for__g_enabledStateManager__.c)
 * Callees:
 *     <none>
 */

__int64 wil::manually_managed_shutdown_aware_object<wil::details::EnabledStateManager>::construct()
{
  __int64 result; // rax

  result = 0LL;
  wil::details::g_enabledStateManager = 1;
  qword_18036EA60 = 0LL;
  stru_18036EA58.Ptr = 0LL;
  byte_18036EA68 = 0;
  xmmword_18036EA70 = 0LL;
  xmmword_18036EA80 = 0LL;
  xmmword_18036EA90 = 0LL;
  xmmword_18036EAA0 = 0LL;
  xmmword_18036EAB0 = 0LL;
  return result;
}
