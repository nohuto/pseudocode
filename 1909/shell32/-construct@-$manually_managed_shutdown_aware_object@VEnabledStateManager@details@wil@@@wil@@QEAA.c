/*
 * XREFs of ?construct@?$manually_managed_shutdown_aware_object@VEnabledStateManager@details@wil@@@wil@@QEAAXXZ @ 0x180105774
 * Callers:
 *     wil::details::_dynamic_initializer_for__g_enabledStateManager__ @ 0x180001140 (wil--details--_dynamic_initializer_for__g_enabledStateManager__.c)
 * Callees:
 *     <none>
 */

__int64 wil::manually_managed_shutdown_aware_object<wil::details::EnabledStateManager>::construct()
{
  __int64 result; // rax

  result = 0LL;
  wil::details::g_enabledStateManager = 1;
  qword_18067D830 = 0LL;
  stru_18067D828.Ptr = 0LL;
  byte_18067D838 = 0;
  unk_18067D840 = 0LL;
  xmmword_18067D850 = 0LL;
  xmmword_18067D860 = 0LL;
  xmmword_18067D870 = 0LL;
  xmmword_18067D880 = 0LL;
  return result;
}
