/*
 * XREFs of _dynamic_initializer_for__g_csCPLLoadedLock__ @ 0x1800014D0
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x18012290E (memset_0.c)
 */

int dynamic_initializer_for__g_csCPLLoadedLock__()
{
  memset_0(&g_csCPLLoadedLock, 0, 0x30uLL);
  byte_18067B8A8 = 0;
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__g_csCPLLoadedLock__);
}
