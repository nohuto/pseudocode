/*
 * XREFs of sub_1803BCC98 @ 0x1803BCC98
 * Callers:
 *     sub_1803BCD54 @ 0x1803BCD54 (sub_1803BCD54.c)
 * Callees:
 *     _o_log @ 0x180112A0C (_o_log.c)
 *     floorf @ 0x18012D88F (floorf.c)
 */

__int64 __fastcall sub_1803BCC98(int a1, __int64 a2, int a3)
{
  double v5; // xmm7_8
  unsigned int v6; // ebx
  float v7; // xmm0_4
  int v8; // ecx

  o_log();
  o_log();
  v5 = (double)a1 - (float)16.0;
  o_log();
  v6 = 160;
  v7 = v5 / (float)((float)256.0 - (float)16.0);
  v8 = (int)floorf((float)(v7 * (float)(160 - a3)) + (float)a3);
  if ( v8 <= 0 )
    v8 = 0;
  if ( v8 < 160 )
    return (unsigned int)v8;
  return v6;
}
