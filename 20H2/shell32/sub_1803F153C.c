/*
 * XREFs of sub_1803F153C @ 0x1803F153C
 * Callers:
 *     sub_180127008 @ 0x180127008 (sub_180127008.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801E13B8 @ 0x1801E13B8 (sub_1801E13B8.c)
 */

bool sub_1803F153C()
{
  int IsDeviceJoined; // eax
  char v1; // bl
  int v3; // [rsp+20h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  IsDeviceJoined = DsrIsDeviceJoined(&v3, 0LL);
  v1 = 0;
  if ( IsDeviceJoined >= 0 )
    return v3 != 0;
  sub_1801E13B8(
    (int)retaddr,
    440,
    (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
    IsDeviceJoined);
  return v1;
}
