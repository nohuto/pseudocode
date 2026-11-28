/*
 * XREFs of McTemplateK0 @ 0x1C00245D8
 * Callers:
 *     McGenControlCallbackV2 @ 0x1C002BCE0 (McGenControlCallbackV2.c)
 *     NtfsDismountVolume @ 0x1C01267D8 (NtfsDismountVolume.c)
 * Callees:
 *     McGenEventWriteKM @ 0x1C0027A74 (McGenEventWriteKM.c)
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 */

__int64 __fastcall McTemplateK0(__int64 a1, __int64 a2, __int64 a3)
{
  _BYTE v4[16]; // [rsp+30h] [rbp-28h] BYREF

  return McGenEventWriteKM(a1, a2, a3, 1LL, v4);
}
