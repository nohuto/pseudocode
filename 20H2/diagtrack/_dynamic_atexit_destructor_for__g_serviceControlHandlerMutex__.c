/*
 * XREFs of _dynamic_atexit_destructor_for__g_serviceControlHandlerMutex__ @ 0x1802CCCE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void dynamic_atexit_destructor_for__g_serviceControlHandlerMutex__()
{
  std::timed_mutex::~timed_mutex((std::timed_mutex *)&g_serviceControlHandlerMutex);
}
