/*
 * XREFs of sub_1802EA8E8 @ 0x1802EA8E8
 * Callers:
 *     ?getZName@UnDecorator@@CA?AVDName@@_N0@Z_0 @ 0x180254E60 (-getZName@UnDecorator@@CA-AVDName@@_N0@Z_0.c)
 * Callees:
 *     sub_1802EA804 @ 0x1802EA804 (sub_1802EA804.c)
 */

__int64 __fastcall sub_1802EA8E8(int a1, __int64 a2, __int64 a3, int a4, int a5, void **ppv)
{
  float v6; // xmm0_4
  int v7; // r11d
  __int64 v8; // rdx
  int v10; // [rsp+28h] [rbp-20h]

  v6 = (float)a1 * 0.00390625;
  v7 = (int)(float)(v6 * 7.0);
  v8 = (unsigned int)(a1 - (a4 - 1) * (int)(float)(v6 * 9.0));
  if ( a1 - (a4 - 1) * v7 <= (int)v8 )
    v7 = (int)(float)(v6 * 9.0);
  return sub_1802EA804(a1 - (a4 - 1) * v7, v8, (unsigned int)(int)(float)(v6 * 9.0), a4, 0, v10, ppv);
}
