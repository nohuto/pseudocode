/*
 * XREFs of ?construct@?$manually_managed_shutdown_aware_object@VEnabledStateManager@details@wil@@@wil@@QEAAXXZ @ 0x180105304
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
  qword_18067D850 = 0LL;
  stru_18067D848.Ptr = 0LL;
  byte_18067D858 = 0;
  unk_18067D860 = 0LL;
  xmmword_18067D870 = 0LL;
  xmmword_18067D880 = 0LL;
  xmmword_18067D890 = 0LL;
  xmmword_18067D8A0 = 0LL;
  return result;
}
