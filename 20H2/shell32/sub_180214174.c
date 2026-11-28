/*
 * XREFs of sub_180214174 @ 0x180214174
 * Callers:
 *     sub_18029D760 @ 0x18029D760 (sub_18029D760.c)
 *     sub_18029E280 @ 0x18029E280 (sub_18029E280.c)
 *     sub_1802A1598 @ 0x1802A1598 (sub_1802A1598.c)
 *     sub_1802A24C0 @ 0x1802A24C0 (sub_1802A24C0.c)
 *     sub_1802A26B4 @ 0x1802A26B4 (sub_1802A26B4.c)
 *     SHELL32_CMountPoint_IsAutoRunDriveAndEnabledByPolicy_0 @ 0x18043E850 (SHELL32_CMountPoint_IsAutoRunDriveAndEnabledByPolicy_0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180214174(int a1)
{
  __int128 v2; // [rsp+20h] [rbp-28h] BYREF

  v2 = 0LL;
  DWORD2(v2) = a1;
  LODWORD(v2) = 1;
  return WinSqmAddToStream(0LL, 5108LL, 1LL, &v2);
}
