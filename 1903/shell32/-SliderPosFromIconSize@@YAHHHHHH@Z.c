/*
 * XREFs of ?SliderPosFromIconSize@@YAHHHHHH@Z @ 0x180388C08
 * Callers:
 *     ?SliderPosFromViewMode@@YAHIH@Z @ 0x180388CC4 (-SliderPosFromViewMode@@YAHIH@Z.c)
 * Callees:
 *     _o_log_0 @ 0x180106AF8 (_o_log_0.c)
 *     floorf_0 @ 0x180118F5F (floorf_0.c)
 */

__int64 __fastcall SliderPosFromIconSize(int a1, __int64 a2, int a3)
{
  float v5; // xmm6_4
  double v6; // xmm7_8
  unsigned int v7; // ebx
  float v8; // xmm1_4
  float v9; // xmm0_4
  int v10; // ecx

  v5 = o_log_0(16.0);
  v6 = o_log_0((double)a1) - v5;
  v7 = 160;
  v8 = o_log_0(256.0);
  v9 = v6 / (float)(v8 - v5);
  v10 = (int)floorf_0((float)(v9 * (float)(160 - a3)) + (float)a3);
  if ( v10 <= 0 )
    v10 = 0;
  if ( v10 < 160 )
    return (unsigned int)v10;
  return v7;
}
