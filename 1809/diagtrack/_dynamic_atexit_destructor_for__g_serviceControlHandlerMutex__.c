/*
 * XREFs of _dynamic_atexit_destructor_for__g_serviceControlHandlerMutex__ @ 0x180037C00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void dynamic_atexit_destructor_for__g_serviceControlHandlerMutex__()
{
  std::timed_mutex::~timed_mutex((std::timed_mutex *)&g_serviceControlHandlerMutex);
}
