/*
 * XREFs of WinMainCRTStartup @ 0x140049E20
 * Callers:
 *     <none>
 * Callees:
 *     __security_init_cookie @ 0x14004A774 (__security_init_cookie.c)
 */

__int64 WinMainCRTStartup()
{
  _security_init_cookie();
  return _mainCRTStartup();
}
