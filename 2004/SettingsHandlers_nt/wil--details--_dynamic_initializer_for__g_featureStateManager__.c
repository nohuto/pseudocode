/*
 * XREFs of wil::details::_dynamic_initializer_for__g_featureStateManager__ @ 0x180003BA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int wil::details::_dynamic_initializer_for__g_featureStateManager__()
{
  InitializeCriticalSectionEx(&stru_180392A08, 0, 0);
  xmmword_180392A30 = 0LL;
  xmmword_180392A40 = 0LL;
  InitializeCriticalSectionEx(&stru_180392A50, 0, 0);
  wil::details::g_featureStateManager = 1;
  xmmword_180392A78 = 0LL;
  xmmword_180392A88 = 0LL;
  xmmword_180392A98 = 0LL;
  xmmword_180392AA8 = 0LL;
  return atexit((void (__cdecl *)())wil::details::_dynamic_atexit_destructor_for__g_featureStateManager__);
}
