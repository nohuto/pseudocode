/*
 * XREFs of _dynamic_initializer_for__g_csAutoplayDeviceDataManager__ @ 0x180001560
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x180106E2E (memset_0.c)
 */

int dynamic_initializer_for__g_csAutoplayDeviceDataManager__()
{
  memset_0(&g_csAutoplayDeviceDataManager, 0, 0x30uLL);
  byte_18067ED78 = 0;
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__g_csAutoplayDeviceDataManager__);
}
