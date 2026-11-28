/*
 * XREFs of sub_1802019B4 @ 0x1802019B4
 * Callers:
 *     SHChangeNotifyDeregister @ 0x1800480D0 (SHChangeNotifyDeregister.c)
 *     sub_18004A410 @ 0x18004A410 (sub_18004A410.c)
 *     SHChangeNotify @ 0x18004A9B0 (SHChangeNotify.c)
 *     sub_18004B170 @ 0x18004B170 (sub_18004B170.c)
 *     sub_18005B5F0 @ 0x18005B5F0 (sub_18005B5F0.c)
 *     sub_180075DC0 @ 0x180075DC0 (sub_180075DC0.c)
 *     sub_1800966F0 @ 0x1800966F0 (sub_1800966F0.c)
 *     sub_1800F46E0 @ 0x1800F46E0 (sub_1800F46E0.c)
 *     sub_18010D890 @ 0x18010D890 (sub_18010D890.c)
 *     sub_180126E20 @ 0x180126E20 (sub_180126E20.c)
 *     sub_180203CD0 @ 0x180203CD0 (sub_180203CD0.c)
 *     sub_180250DC0 @ 0x180250DC0 (sub_180250DC0.c)
 *     SHDoDragDrop @ 0x180255430 (SHDoDragDrop.c)
 *     sub_1802EABB0 @ 0x1802EABB0 (sub_1802EABB0.c)
 *     sub_18030B400 @ 0x18030B400 (sub_18030B400.c)
 *     sub_18030CAD8 @ 0x18030CAD8 (sub_18030CAD8.c)
 *     sub_18030FCE4 @ 0x18030FCE4 (sub_18030FCE4.c)
 *     sub_180314708 @ 0x180314708 (sub_180314708.c)
 *     sub_180314750 @ 0x180314750 (sub_180314750.c)
 *     sub_180314778 @ 0x180314778 (sub_180314778.c)
 *     sub_1803290C0 @ 0x1803290C0 (sub_1803290C0.c)
 *     sub_180329CA4 @ 0x180329CA4 (sub_180329CA4.c)
 *     sub_180329D1C @ 0x180329D1C (sub_180329D1C.c)
 *     sub_18032A0E4 @ 0x18032A0E4 (sub_18032A0E4.c)
 *     sub_1803F108C @ 0x1803F108C (sub_1803F108C.c)
 *     sub_1803F1760 @ 0x1803F1760 (sub_1803F1760.c)
 *     sub_1803FB150 @ 0x1803FB150 (sub_1803FB150.c)
 *     ?getTemplateNonTypeArgument@UnDecorator@@CA?AVDName@@XZ_2 @ 0x180404760 (-getTemplateNonTypeArgument@UnDecorator@@CA-AVDName@@XZ_2.c)
 *     sub_180405A90 @ 0x180405A90 (sub_180405A90.c)
 *     sub_180405B74 @ 0x180405B74 (sub_180405B74.c)
 *     sub_18040B300 @ 0x18040B300 (sub_18040B300.c)
 *     sub_18040F2C0 @ 0x18040F2C0 (sub_18040F2C0.c)
 *     sub_18045F180 @ 0x18045F180 (sub_18045F180.c)
 *     sub_18045F2F4 @ 0x18045F2F4 (sub_18045F2F4.c)
 *     sub_180461178 @ 0x180461178 (sub_180461178.c)
 *     sub_1804AFF78 @ 0x1804AFF78 (sub_1804AFF78.c)
 *     sub_1804DA320 @ 0x1804DA320 (sub_1804DA320.c)
 *     sub_1804DAF30 @ 0x1804DAF30 (sub_1804DAF30.c)
 *     sub_1804E4734 @ 0x1804E4734 (sub_1804E4734.c)
 *     sub_180501E50 @ 0x180501E50 (sub_180501E50.c)
 *     sub_180502180 @ 0x180502180 (sub_180502180.c)
 *     sub_180504368 @ 0x180504368 (sub_180504368.c)
 *     sub_180504564 @ 0x180504564 (sub_180504564.c)
 *     sub_1805056B4 @ 0x1805056B4 (sub_1805056B4.c)
 *     sub_180505C60 @ 0x180505C60 (sub_180505C60.c)
 *     sub_180506B70 @ 0x180506B70 (sub_180506B70.c)
 *     sub_180507E68 @ 0x180507E68 (sub_180507E68.c)
 * Callees:
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

ULONG __fastcall sub_1802019B4(__int64 a1, const EVENT_DESCRIPTOR *a2, __int64 a3)
{
  _QWORD v4[3]; // [rsp+30h] [rbp-38h] BYREF
  int v5; // [rsp+48h] [rbp-20h]
  int v6; // [rsp+4Ch] [rbp-1Ch]
  int v7; // [rsp+80h] [rbp+18h] BYREF

  v7 = a3;
  v4[2] = &v7;
  v6 = 0;
  v5 = 4;
  return sub_1800C9170(a1, a2, a3, 2u, (PEVENT_DATA_DESCRIPTOR)v4);
}
