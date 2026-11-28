/*
 * XREFs of ?Construct@?$manually_managed_shutdown_aware_object@VEnabledStateManager@details@wil@@@wil@@QEAAXXZ @ 0x1800DE9FC
 * Callers:
 *     wil::details::_dynamic_initializer_for__g_enabledStateManager__ @ 0x180001130 (wil--details--_dynamic_initializer_for__g_enabledStateManager__.c)
 * Callees:
 *     <none>
 */

__int64 wil::manually_managed_shutdown_aware_object<wil::details::EnabledStateManager>::Construct()
{
  __int64 result; // rax

  result = 0LL;
  wil::details::g_enabledStateManager = 1;
  qword_1805FB410 = 0LL;
  SRWLock.Ptr = 0LL;
  byte_1805FB418 = 0;
  xmmword_1805FB420 = 0LL;
  xmmword_1805FB430 = 0LL;
  xmmword_1805FB440 = 0LL;
  unk_1805FB450 = 0LL;
  xmmword_1805FB460 = 0LL;
  return result;
}
