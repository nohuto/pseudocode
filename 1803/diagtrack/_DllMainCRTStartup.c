/*
 * XREFs of _DllMainCRTStartup @ 0x18000BC40
 * Callers:
 *     UtcStartupHook @ 0x180005DD0 (UtcStartupHook.c)
 * Callees:
 *     __security_init_cookie @ 0x18000B858 (__security_init_cookie.c)
 */

__int64 __fastcall DllMainCRTStartup(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpvReserved)
{
  if ( fdwReason == 1 )
    _security_init_cookie();
  return dllmain_dispatch(hinstDLL, fdwReason, lpvReserved);
}
