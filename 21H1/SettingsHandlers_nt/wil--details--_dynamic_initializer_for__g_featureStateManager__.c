/*
 * XREFs of wil::details::_dynamic_initializer_for__g_featureStateManager__ @ 0x180003C60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int wil::details::_dynamic_initializer_for__g_featureStateManager__()
{
  InitializeCriticalSectionEx(&stru_1803919D0, 0, 0);
  xmmword_1803919F8 = 0LL;
  xmmword_180391A08 = 0LL;
  InitializeCriticalSectionEx(&stru_180391A18, 0, 0);
  wil::details::g_featureStateManager = 1;
  xmmword_180391A40 = 0LL;
  xmmword_180391A50 = 0LL;
  xmmword_180391A60 = 0LL;
  xmmword_180391A70 = 0LL;
  return atexit((void (__cdecl *)())wil::details::_dynamic_atexit_destructor_for__g_featureStateManager__);
}
