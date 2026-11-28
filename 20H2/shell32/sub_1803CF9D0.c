/*
 * XREFs of sub_1803CF9D0 @ 0x1803CF9D0
 * Callers:
 *     sub_1800851C4 @ 0x1800851C4 (sub_1800851C4.c)
 * Callees:
 *     ceilf @ 0x18012D877 (ceilf.c)
 *     expf @ 0x18012D883 (expf.c)
 *     logf @ 0x18012D89B (logf.c)
 */

__int64 __fastcall sub_1803CF9D0(__int64 a1, _DWORD *a2)
{
  int v3; // ebx
  float v4; // xmm6_4
  float v5; // xmm0_4
  float v6; // xmm0_4
  __int64 result; // rax

  v3 = a2[6] - a2[10];
  v4 = (float)(int)(GetTickCount() - a2[11]) / 20000.0;
  v5 = logf(2.0);
  v6 = expf(-(float)(v4 * v5));
  result = (unsigned int)(int)ceilf(v6 * (float)v3);
  a2[5] = a2[6] - result;
  return result;
}
