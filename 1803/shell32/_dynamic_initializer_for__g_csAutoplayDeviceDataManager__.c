/*
 * XREFs of _dynamic_initializer_for__g_csAutoplayDeviceDataManager__ @ 0x180001570
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 */

int dynamic_initializer_for__g_csAutoplayDeviceDataManager__()
{
  memset_0(&g_csAutoplayDeviceDataManager, 0, 0x30uLL);
  byte_1805FC948 = 0;
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__g_csAutoplayDeviceDataManager__);
}
