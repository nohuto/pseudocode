/*
 * XREFs of ?IsMiracastSupported@@YA_NXZ @ 0x18041CAA8
 * Callers:
 *     ?Startup@DevicesCharmProjectionManager@@UEAAJXZ @ 0x180395D30 (-Startup@DevicesCharmProjectionManager@@UEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     IsMiracastSupportedByWlanStack @ 0x18041CB0C (IsMiracastSupportedByWlanStack.c)
 */

bool __fastcall IsMiracastSupported()
{
  char v0; // bl
  __int64 v2; // [rsp+28h] [rbp-20h] BYREF
  int v3; // [rsp+30h] [rbp-18h]

  v2 = 0LL;
  v3 = 0;
  v0 = 0;
  if ( (int)D3DKMTNetDispQueryMiracastDisplayDeviceSupport(&v2) >= 0 )
    return IsMiracastSupportedByWlanStack();
  return v0;
}
