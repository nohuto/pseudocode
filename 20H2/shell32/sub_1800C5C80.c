/*
 * XREFs of sub_1800C5C80 @ 0x1800C5C80
 * Callers:
 *     sub_180025A40 @ 0x180025A40 (sub_180025A40.c)
 *     sub_1801095D0 @ 0x1801095D0 (sub_1801095D0.c)
 *     sub_1802F57C0 @ 0x1802F57C0 (sub_1802F57C0.c)
 *     sub_1802F9090 @ 0x1802F9090 (sub_1802F9090.c)
 *     sub_180321650 @ 0x180321650 (sub_180321650.c)
 *     sub_1803688B0 @ 0x1803688B0 (sub_1803688B0.c)
 *     sub_180389510 @ 0x180389510 (sub_180389510.c)
 *     sub_1803B2F70 @ 0x1803B2F70 (sub_1803B2F70.c)
 *     sub_1803C4090 @ 0x1803C4090 (sub_1803C4090.c)
 *     sub_1803D07F0 @ 0x1803D07F0 (sub_1803D07F0.c)
 *     sub_1804AB100 @ 0x1804AB100 (sub_1804AB100.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800C5C80(__int64 a1, unsigned int a2, unsigned int a3, __int64 a4)
{
  __int64 v4; // rcx

  if ( a3 >= a2 )
  {
    *(_OWORD *)a4 = 0LL;
    *(_DWORD *)(a4 + 16) = 0;
    return 2147942487LL;
  }
  else
  {
    _mm_lfence();
    v4 = *(_QWORD *)(32LL * a3 + a1);
    *(_OWORD *)a4 = *(_OWORD *)v4;
    *(_DWORD *)(a4 + 16) = *(_DWORD *)(v4 + 16);
    return 0LL;
  }
}
