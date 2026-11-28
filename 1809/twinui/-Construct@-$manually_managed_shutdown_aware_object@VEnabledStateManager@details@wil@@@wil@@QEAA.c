/*
 * XREFs of ?Construct@?$manually_managed_shutdown_aware_object@VEnabledStateManager@details@wil@@@wil@@QEAAXXZ @ 0x18009BE30
 * Callers:
 *     wil::details::_dynamic_initializer_for__g_enabledStateManager__ @ 0x180001260 (wil--details--_dynamic_initializer_for__g_enabledStateManager__.c)
 * Callees:
 *     ??0srwlock@wil@@QEAA@XZ @ 0x18002BB5C (--0srwlock@wil@@QEAA@XZ.c)
 */

wil::srwlock *wil::manually_managed_shutdown_aware_object<wil::details::EnabledStateManager>::Construct()
{
  wil::srwlock *result; // rax

  result = wil::srwlock::srwlock((wil::srwlock *)&unk_1805AD568);
  qword_1805AD570 = 0LL;
  xmmword_1805AD580 = 0LL;
  xmmword_1805AD590 = 0LL;
  xmmword_1805AD5A0 = 0LL;
  xmmword_1805AD5B0 = 0LL;
  xmmword_1805AD5C0 = 0LL;
  byte_1805AD578 = 0;
  wil::details::g_enabledStateManager = 1;
  return result;
}
