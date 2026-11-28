/*
 * XREFs of _DllMainCRTStartupForGS2 @ 0x18008AB88
 * Callers:
 *     KernelBaseBaseDllInitialize @ 0x18001B8E4 (KernelBaseBaseDllInitialize.c)
 * Callees:
 *     __security_init_cookie @ 0x180088E58 (__security_init_cookie.c)
 */

__int64 __fastcall DllMainCRTStartupForGS2(__int64 a1, int a2)
{
  if ( a2 == 1 )
    _security_init_cookie();
  return 1LL;
}
