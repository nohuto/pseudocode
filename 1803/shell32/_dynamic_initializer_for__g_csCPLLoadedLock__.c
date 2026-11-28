/*
 * XREFs of _dynamic_initializer_for__g_csCPLLoadedLock__ @ 0x1800014F0
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 */

int dynamic_initializer_for__g_csCPLLoadedLock__()
{
  memset_0(&g_csCPLLoadedLock, 0, 0x30uLL);
  byte_1805FC910 = 0;
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__g_csCPLLoadedLock__);
}
