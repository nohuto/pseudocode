/*
 * XREFs of ?construct@?$manually_managed_shutdown_aware_object@VEnabledStateManager@details@wil@@@wil@@QEAAXXZ @ 0x180006D44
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
  qword_180038AD8 = 0LL;
  stru_180038AD0.Ptr = 0LL;
  byte_180038AE0 = 0;
  xmmword_180038AE8 = 0LL;
  xmmword_180038AF8 = 0LL;
  xmmword_180038B08 = 0LL;
  xmmword_180038B18 = 0LL;
  xmmword_180038B28 = 0LL;
  return result;
}
