/*
 * XREFs of ?construct@?$manually_managed_shutdown_aware_object@VEnabledStateManager@details@wil@@@wil@@QEAAXXZ @ 0x1800506F4
 * Callers:
 *     wil::details::_dynamic_initializer_for__g_enabledStateManager__ @ 0x180001650 (wil--details--_dynamic_initializer_for__g_enabledStateManager__.c)
 * Callees:
 *     <none>
 */

__int64 wil::manually_managed_shutdown_aware_object<wil::details::EnabledStateManager>::construct()
{
  __int64 result; // rax

  result = 0LL;
  wil::details::g_enabledStateManager = 1;
  qword_180599640 = 0LL;
  stru_180599638.Ptr = 0LL;
  byte_180599648 = 0;
  xmmword_180599650 = 0LL;
  unk_180599660 = 0LL;
  xmmword_180599670 = 0LL;
  xmmword_180599680 = 0LL;
  xmmword_180599690 = 0LL;
  return result;
}
