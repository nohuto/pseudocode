/*
 * XREFs of _dynamic_initializer_for__g_lockObject__ @ 0x180001730
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int dynamic_initializer_for__g_lockObject__()
{
  RtlInitializeResource(&g_lockObject);
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__g_lockObject__);
}
