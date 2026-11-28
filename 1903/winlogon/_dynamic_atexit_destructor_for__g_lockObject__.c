/*
 * XREFs of _dynamic_atexit_destructor_for__g_lockObject__ @ 0x14003C440
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void dynamic_atexit_destructor_for__g_lockObject__()
{
  RtlDeleteResource(&g_lockObject);
}
