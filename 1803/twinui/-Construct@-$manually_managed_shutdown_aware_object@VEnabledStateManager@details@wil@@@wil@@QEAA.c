/*
 * XREFs of ?Construct@?$manually_managed_shutdown_aware_object@VEnabledStateManager@details@wil@@@wil@@QEAAXXZ @ 0x180057078
 * Callers:
 *     wil::details::_dynamic_initializer_for__g_enabledStateManager__ @ 0x180001210 (wil--details--_dynamic_initializer_for__g_enabledStateManager__.c)
 * Callees:
 *     ??0srwlock@wil@@QEAA@XZ @ 0x18003A8C4 (--0srwlock@wil@@QEAA@XZ.c)
 */

wil::srwlock *wil::manually_managed_shutdown_aware_object<wil::details::EnabledStateManager>::Construct()
{
  wil::srwlock *result; // rax

  result = wil::srwlock::srwlock((wil::srwlock *)&unk_18055B4F8);
  pti = 0LL;
  *(_OWORD *)&xmmword_18055B510 = 0LL;
  xmmword_18055B520 = 0LL;
  unk_18055B530 = 0LL;
  xmmword_18055B540 = 0LL;
  unk_18055B550 = 0LL;
  byte_18055B508 = 0;
  wil::details::g_enabledStateManager = 1;
  return result;
}
