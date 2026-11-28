/*
 * XREFs of TokenBrokerHelpers::_dynamic_initializer_for__g_cachedAccountCS__ @ 0x180008810
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int TokenBrokerHelpers::_dynamic_initializer_for__g_cachedAccountCS__()
{
  InitializeCriticalSectionEx(&stru_18039B9E0, 0, 0);
  return atexit((void (__cdecl *)())TokenBrokerHelpers::_dynamic_atexit_destructor_for__g_cachedAccountCS__);
}
