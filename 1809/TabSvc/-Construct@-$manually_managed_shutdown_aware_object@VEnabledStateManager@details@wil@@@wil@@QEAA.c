/*
 * XREFs of ?Construct@?$manually_managed_shutdown_aware_object@VEnabledStateManager@details@wil@@@wil@@QEAAXXZ @ 0x18000C700
 * Callers:
 *     wil::details::_dynamic_initializer_for__g_enabledStateManager__ @ 0x180001020 (wil--details--_dynamic_initializer_for__g_enabledStateManager__.c)
 * Callees:
 *     <none>
 */

__int64 wil::manually_managed_shutdown_aware_object<wil::details::EnabledStateManager>::Construct()
{
  __int64 result; // rax

  result = 0LL;
  wil::details::g_enabledStateManager = 1;
  qword_180037B80 = 0LL;
  qword_180037B78 = 0LL;
  byte_180037B88 = 0;
  xmmword_180037B90 = 0LL;
  xmmword_180037BA0 = 0LL;
  xmmword_180037BB0 = 0LL;
  xmmword_180037BC0 = 0LL;
  xmmword_180037BD0 = 0LL;
  return result;
}
