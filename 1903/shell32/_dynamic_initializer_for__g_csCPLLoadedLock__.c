/*
 * XREFs of _dynamic_initializer_for__g_csCPLLoadedLock__ @ 0x1800014E0
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x1801069BE (memset_0.c)
 */

int dynamic_initializer_for__g_csCPLLoadedLock__()
{
  memset_0(&g_csCPLLoadedLock, 0, 0x30uLL);
  byte_18067ED80 = 0;
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__g_csCPLLoadedLock__);
}
