/*
 * XREFs of ?construct@?$manually_managed_shutdown_aware_object@VEnabledStateManager@details@wil@@@wil@@QEAAXXZ @ 0x140049B58
 * Callers:
 *     wil::details::_dynamic_initializer_for__g_enabledStateManager__ @ 0x140001000 (wil--details--_dynamic_initializer_for__g_enabledStateManager__.c)
 * Callees:
 *     <none>
 */

__int64 wil::manually_managed_shutdown_aware_object<wil::details::EnabledStateManager>::construct()
{
  __int64 result; // rax

  result = 0LL;
  wil::details::g_enabledStateManager = 1;
  pti = 0LL;
  SRWLock.Ptr = 0LL;
  byte_1400C1578 = 0;
  xmmword_1400C1580 = 0LL;
  xmmword_1400C1590 = 0LL;
  xmmword_1400C15A0 = 0LL;
  unk_1400C15B0 = 0LL;
  xmmword_1400C15C0 = 0LL;
  return result;
}
