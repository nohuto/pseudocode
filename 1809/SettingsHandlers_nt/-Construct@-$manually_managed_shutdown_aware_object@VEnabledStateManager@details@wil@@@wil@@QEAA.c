/*
 * XREFs of ?Construct@?$manually_managed_shutdown_aware_object@VEnabledStateManager@details@wil@@@wil@@QEAAXXZ @ 0x180016F5C
 * Callers:
 *     wil::details::_dynamic_initializer_for__g_enabledStateManager__ @ 0x1800015E0 (wil--details--_dynamic_initializer_for__g_enabledStateManager__.c)
 * Callees:
 *     <none>
 */

__int64 wil::manually_managed_shutdown_aware_object<wil::details::EnabledStateManager>::Construct()
{
  __int64 result; // rax

  result = 0LL;
  wil::details::g_enabledStateManager = 1;
  qword_1803EA1A0 = 0LL;
  stru_1803EA198.Ptr = 0LL;
  byte_1803EA1A8 = 0;
  xmmword_1803EA1B0 = 0LL;
  xmmword_1803EA1C0 = 0LL;
  xmmword_1803EA1D0 = 0LL;
  xmmword_1803EA1E0 = 0LL;
  xmmword_1803EA1F0 = 0LL;
  return result;
}
