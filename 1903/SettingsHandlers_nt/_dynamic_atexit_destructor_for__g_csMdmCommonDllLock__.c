/*
 * XREFs of _dynamic_atexit_destructor_for__g_csMdmCommonDllLock__ @ 0x1800A7950
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void dynamic_atexit_destructor_for__g_csMdmCommonDllLock__()
{
  DeleteCriticalSection(&g_csMdmCommonDllLock);
}
