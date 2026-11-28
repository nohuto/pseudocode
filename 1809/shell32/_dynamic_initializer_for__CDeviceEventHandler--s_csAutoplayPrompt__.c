/*
 * XREFs of _dynamic_initializer_for__CDeviceEventHandler::s_csAutoplayPrompt__ @ 0x180001310
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x18012290E (memset_0.c)
 */

int dynamic_initializer_for__CDeviceEventHandler::s_csAutoplayPrompt__()
{
  memset_0(&CDeviceEventHandler::s_csAutoplayPrompt, 0, 0x30uLL);
  byte_18067ADC0 = 0;
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__CDeviceEventHandler::s_csAutoplayPrompt__);
}
