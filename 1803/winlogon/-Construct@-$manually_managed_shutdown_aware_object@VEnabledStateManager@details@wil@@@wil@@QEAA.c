/*
 * XREFs of ?Construct@?$manually_managed_shutdown_aware_object@VEnabledStateManager@details@wil@@@wil@@QEAAXXZ @ 0x1400015E8
 * Callers:
 *     wil::details::_dynamic_initializer_for__g_enabledStateManager__ @ 0x140001000 (wil--details--_dynamic_initializer_for__g_enabledStateManager__.c)
 * Callees:
 *     <none>
 */

__int64 wil::manually_managed_shutdown_aware_object<wil::details::EnabledStateManager>::Construct()
{
  __int64 result; // rax

  result = 0LL;
  wil::details::g_enabledStateManager = 1;
  qword_140090E40 = 0LL;
  qword_140090E38 = 0LL;
  byte_140090E48 = 0;
  xmmword_140090E50 = 0LL;
  xmmword_140090E60 = 0LL;
  xmmword_140090E70 = 0LL;
  xmmword_140090E80 = 0LL;
  xmmword_140090E90 = 0LL;
  return result;
}
