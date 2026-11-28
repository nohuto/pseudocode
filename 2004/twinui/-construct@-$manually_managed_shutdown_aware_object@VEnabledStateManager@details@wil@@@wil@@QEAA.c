/*
 * XREFs of ?construct@?$manually_managed_shutdown_aware_object@VEnabledStateManager@details@wil@@@wil@@QEAAXXZ @ 0x1800507BC
 * Callers:
 *     wil::details::_dynamic_initializer_for__g_enabledStateManager__ @ 0x180001570 (wil--details--_dynamic_initializer_for__g_enabledStateManager__.c)
 * Callees:
 *     <none>
 */

__int64 wil::manually_managed_shutdown_aware_object<wil::details::EnabledStateManager>::construct()
{
  __int64 result; // rax

  result = 0LL;
  wil::details::g_enabledStateManager = 1;
  qword_1805995B0 = 0LL;
  stru_1805995A8.Ptr = 0LL;
  byte_1805995B8 = 0;
  xmmword_1805995C0 = 0LL;
  xmmword_1805995D0 = 0LL;
  xmmword_1805995E0 = 0LL;
  xmmword_1805995F0 = 0LL;
  xmmword_180599600 = 0LL;
  return result;
}
