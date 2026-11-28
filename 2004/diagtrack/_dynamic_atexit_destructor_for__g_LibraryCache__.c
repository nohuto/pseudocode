/*
 * XREFs of _dynamic_atexit_destructor_for__g_LibraryCache__ @ 0x1802CB240
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void dynamic_atexit_destructor_for__g_LibraryCache__()
{
  DeleteCriticalSection(&g_LibraryCache);
}
