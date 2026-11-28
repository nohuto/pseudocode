/*
 * XREFs of _dynamic_initializer_for__g_serviceControlHandlerMutex__ @ 0x180010360
 * Callers:
 *     <none>
 * Callees:
 *     ??0timed_mutex@std@@QEAA@XZ @ 0x180159DCC (--0timed_mutex@std@@QEAA@XZ.c)
 */

int dynamic_initializer_for__g_serviceControlHandlerMutex__()
{
  std::timed_mutex::timed_mutex((std::timed_mutex *)&g_serviceControlHandlerMutex);
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__g_serviceControlHandlerMutex__);
}
