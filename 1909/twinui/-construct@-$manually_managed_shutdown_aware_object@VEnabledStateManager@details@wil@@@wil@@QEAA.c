/*
 * XREFs of ?construct@?$manually_managed_shutdown_aware_object@VEnabledStateManager@details@wil@@@wil@@QEAAXXZ @ 0x1800AF9E0
 * Callers:
 *     wil::details::_dynamic_initializer_for__g_enabledStateManager__ @ 0x180001260 (wil--details--_dynamic_initializer_for__g_enabledStateManager__.c)
 * Callees:
 *     ??0srwlock@wil@@QEAA@XZ @ 0x18001DBC4 (--0srwlock@wil@@QEAA@XZ.c)
 */

wil::srwlock *wil::manually_managed_shutdown_aware_object<wil::details::EnabledStateManager>::construct()
{
  wil::srwlock *result; // rax

  result = wil::srwlock::srwlock((wil::srwlock *)&unk_1805D5CE8);
  qword_1805D5CF0 = 0LL;
  xmmword_1805D5D00 = 0LL;
  xmmword_1805D5D10 = 0LL;
  xmmword_1805D5D20 = 0LL;
  xmmword_1805D5D30 = 0LL;
  xmmword_1805D5D40 = 0LL;
  byte_1805D5CF8 = 0;
  wil::details::g_enabledStateManager = 1;
  return result;
}
