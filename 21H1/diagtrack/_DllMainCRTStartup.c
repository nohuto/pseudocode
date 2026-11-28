/*
 * XREFs of _DllMainCRTStartup @ 0x18016428C
 * Callers:
 *     UtcStartupHook @ 0x180144A30 (UtcStartupHook.c)
 * Callees:
 *     __security_init_cookie @ 0x180163E9C (__security_init_cookie.c)
 */

__int64 __fastcall DllMainCRTStartup(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpvReserved)
{
  if ( fdwReason == 1 )
    _security_init_cookie();
  return dllmain_dispatch(hinstDLL, fdwReason, lpvReserved);
}
