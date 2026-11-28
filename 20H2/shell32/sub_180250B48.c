/*
 * XREFs of sub_180250B48 @ 0x180250B48
 * Callers:
 *     sub_1802506B4 @ 0x1802506B4 (sub_1802506B4.c)
 *     sub_180251170 @ 0x180251170 (sub_180251170.c)
 *     sub_180251300 @ 0x180251300 (sub_180251300.c)
 *     sub_1802527B4 @ 0x1802527B4 (sub_1802527B4.c)
 *     sub_180252A30 @ 0x180252A30 (sub_180252A30.c)
 *     sub_180253838 @ 0x180253838 (sub_180253838.c)
 *     sub_180254614 @ 0x180254614 (sub_180254614.c)
 *     sub_180254ADC @ 0x180254ADC (sub_180254ADC.c)
 *     ?getZName@UnDecorator@@CA?AVDName@@_N0@Z_0 @ 0x180254E60 (-getZName@UnDecorator@@CA-AVDName@@_N0@Z_0.c)
 * Callees:
 *     sub_180005070 @ 0x180005070 (sub_180005070.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180250B48(__int64 *a1, __int16 a2, int a3)
{
  int v4; // [rsp+20h] [rbp-18h] BYREF

  if ( !a1 )
    return 2147942487LL;
  v4 = a3;
  return sub_180005070(a1, a2, &v4, 4u);
}
