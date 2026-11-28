/*
 * XREFs of _DllMainCRTStartupForGS2 @ 0x18008BA88
 * Callers:
 *     KernelBaseBaseDllInitialize @ 0x180013F7C (KernelBaseBaseDllInitialize.c)
 * Callees:
 *     __security_init_cookie @ 0x180089C28 (__security_init_cookie.c)
 */

__int64 __fastcall DllMainCRTStartupForGS2(__int64 a1, int a2)
{
  if ( a2 == 1 )
    _security_init_cookie();
  return 1LL;
}
