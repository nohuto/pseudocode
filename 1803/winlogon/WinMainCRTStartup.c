/*
 * XREFs of WinMainCRTStartup @ 0x140001C30
 * Callers:
 *     <none>
 * Callees:
 *     __security_init_cookie @ 0x140002420 (__security_init_cookie.c)
 */

__int64 WinMainCRTStartup()
{
  _security_init_cookie();
  return _mainCRTStartup();
}
