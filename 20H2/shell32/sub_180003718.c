/*
 * XREFs of sub_180003718 @ 0x180003718
 * Callers:
 *     sub_180003570 @ 0x180003570 (sub_180003570.c)
 *     sub_1800056E0 @ 0x1800056E0 (sub_1800056E0.c)
 *     sub_1800059FC @ 0x1800059FC (sub_1800059FC.c)
 *     sub_1801ED980 @ 0x1801ED980 (sub_1801ED980.c)
 *     sub_1801F023C @ 0x1801F023C (sub_1801F023C.c)
 *     sub_180218FBC @ 0x180218FBC (sub_180218FBC.c)
 *     sub_18021D1F0 @ 0x18021D1F0 (sub_18021D1F0.c)
 *     sub_180231BF8 @ 0x180231BF8 (sub_180231BF8.c)
 *     sub_180251000 @ 0x180251000 (sub_180251000.c)
 *     sub_180253500 @ 0x180253500 (sub_180253500.c)
 *     sub_180253794 @ 0x180253794 (sub_180253794.c)
 *     ?getZName@UnDecorator@@CA?AVDName@@_N0@Z_0 @ 0x180254E60 (-getZName@UnDecorator@@CA-AVDName@@_N0@Z_0.c)
 *     sub_1802F4C80 @ 0x1802F4C80 (sub_1802F4C80.c)
 *     sub_180320310 @ 0x180320310 (sub_180320310.c)
 *     sub_180322918 @ 0x180322918 (sub_180322918.c)
 *     sub_1804339BC @ 0x1804339BC (sub_1804339BC.c)
 *     sub_1804368B4 @ 0x1804368B4 (sub_1804368B4.c)
 *     sub_180436BF4 @ 0x180436BF4 (sub_180436BF4.c)
 *     sub_18050EA3C @ 0x18050EA3C (sub_18050EA3C.c)
 *     sub_18053DE50 @ 0x18053DE50 (sub_18053DE50.c)
 * Callees:
 *     sub_180005144 @ 0x180005144 (sub_180005144.c)
 */

__int64 __fastcall sub_180003718(__int64 a1, __int64 a2, unsigned int a3)
{
  int v4; // eax
  unsigned int v5; // ecx
  unsigned int v7; // [rsp+48h] [rbp+20h] BYREF

  v4 = sub_180005144(a1, a2, &v7, 4LL);
  v5 = v7;
  if ( v4 < 0 )
    return a3;
  return v5;
}
