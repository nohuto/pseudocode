/*
 * XREFs of ??0?$shutdown_aware_object@VEnabledStateManager@details@wil@@@wil@@QEAA@XZ @ 0x140015544
 * Callers:
 *     wil::details::_dynamic_initializer_for__g_enabledStateManager__ @ 0x140001000 (wil--details--_dynamic_initializer_for__g_enabledStateManager__.c)
 * Callees:
 *     <none>
 */

char *wil::shutdown_aware_object<wil::details::EnabledStateManager>::shutdown_aware_object<wil::details::EnabledStateManager>()
{
  char *result; // rax

  wil::details::g_enabledStateManager = 1;
  qword_14009A818 = 0LL;
  qword_14009A820 = 0LL;
  byte_14009A828 = 0;
  result = &wil::details::g_enabledStateManager;
  xmmword_14009A830 = 0LL;
  xmmword_14009A840 = 0LL;
  xmmword_14009A850 = 0LL;
  xmmword_14009A860 = 0LL;
  xmmword_14009A870 = 0LL;
  return result;
}
