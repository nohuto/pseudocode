/*
 * XREFs of ?Construct@?$manually_managed_shutdown_aware_object@VEnabledStateManager@details@wil@@@wil@@QEAAXXZ @ 0x18008CD40
 * Callers:
 *     WilInitialize @ 0x18001C02C (WilInitialize.c)
 * Callees:
 *     <none>
 */

__int64 wil::manually_managed_shutdown_aware_object<wil::details::EnabledStateManager>::Construct()
{
  __int64 result; // rax

  result = 0LL;
  wil::details::g_enabledStateManager = 1;
  qword_1802687E0 = 0LL;
  qword_1802687D8 = 0LL;
  byte_1802687E8 = 0;
  xmmword_1802687F0 = 0LL;
  xmmword_180268800 = 0LL;
  xmmword_180268810 = 0LL;
  xmmword_180268820 = 0LL;
  xmmword_180268830 = 0LL;
  return result;
}
