/*
 * XREFs of ?construct@?$manually_managed_shutdown_aware_object@VEnabledStateManager@details@wil@@@wil@@QEAAXXZ @ 0x18009BF04
 * Callers:
 *     WilInitialize @ 0x180016FF0 (WilInitialize.c)
 * Callees:
 *     <none>
 */

__int64 wil::manually_managed_shutdown_aware_object<wil::details::EnabledStateManager>::construct()
{
  __int64 result; // rax

  result = 0LL;
  wil::details::g_enabledStateManager = 1;
  qword_1802B96C8 = 0LL;
  qword_1802B96C0 = 0LL;
  byte_1802B96D0 = 0;
  xmmword_1802B96D8 = 0LL;
  xmmword_1802B96E8 = 0LL;
  xmmword_1802B96F8 = 0LL;
  xmmword_1802B9708 = 0LL;
  xmmword_1802B9718 = 0LL;
  return result;
}
