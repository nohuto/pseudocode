/*
 * XREFs of IsRemoteAddressSet @ 0x1C0160BC8
 * Callers:
 *     WfpAlepSecureSocketAddAsync @ 0x1C0161A34 (WfpAlepSecureSocketAddAsync.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 */

_BOOL8 __fastcall IsRemoteAddressSet(const void *a1)
{
  _QWORD Source2[2]; // [rsp+20h] [rbp-28h] BYREF

  Source2[0] = 0LL;
  Source2[1] = 0LL;
  return RtlCompareMemory(a1, Source2, 0x10uLL) != 16;
}
