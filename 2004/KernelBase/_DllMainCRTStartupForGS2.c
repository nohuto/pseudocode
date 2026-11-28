/*
 * XREFs of _DllMainCRTStartupForGS2 @ 0x180090798
 * Callers:
 *     KernelBaseBaseDllInitialize @ 0x18001082C (KernelBaseBaseDllInitialize.c)
 * Callees:
 *     __security_init_cookie @ 0x18008E918 (__security_init_cookie.c)
 */

__int64 __fastcall DllMainCRTStartupForGS2(__int64 a1, int a2)
{
  if ( a2 == 1 )
    _security_init_cookie();
  return 1LL;
}
