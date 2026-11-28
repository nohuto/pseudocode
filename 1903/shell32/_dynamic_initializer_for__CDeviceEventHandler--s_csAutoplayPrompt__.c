/*
 * XREFs of _dynamic_initializer_for__CDeviceEventHandler::s_csAutoplayPrompt__ @ 0x180001320
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x1801069BE (memset_0.c)
 */

int dynamic_initializer_for__CDeviceEventHandler::s_csAutoplayPrompt__()
{
  memset_0(&CDeviceEventHandler::s_csAutoplayPrompt, 0, 0x30uLL);
  byte_18067E150 = 0;
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__CDeviceEventHandler::s_csAutoplayPrompt__);
}
