/*
 * XREFs of wil::details::_dynamic_initializer_for__g_featureStateManager__ @ 0x180003BA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int wil::details::_dynamic_initializer_for__g_featureStateManager__()
{
  InitializeCriticalSectionEx(&stru_180397B38, 0, 0);
  xmmword_180397B60 = 0LL;
  xmmword_180397B70 = 0LL;
  InitializeCriticalSectionEx(&stru_180397B80, 0, 0);
  wil::details::g_featureStateManager = 1;
  xmmword_180397BA8 = 0LL;
  xmmword_180397BB8 = 0LL;
  xmmword_180397BC8 = 0LL;
  xmmword_180397BD8 = 0LL;
  return atexit((void (__cdecl *)())wil::details::_dynamic_atexit_destructor_for__g_featureStateManager__);
}
