/*
 * XREFs of sub_18030BBD0 @ 0x18030BBD0
 * Callers:
 *     sub_1803150B4 @ 0x1803150B4 (sub_1803150B4.c)
 *     sub_180317F6C @ 0x180317F6C (sub_180317F6C.c)
 * Callees:
 *     sub_18030F6F8 @ 0x18030F6F8 (sub_18030F6F8.c)
 *     sub_180470DA4 @ 0x180470DA4 (sub_180470DA4.c)
 *     sub_180470E54 @ 0x180470E54 (sub_180470E54.c)
 */

void __fastcall sub_18030BBD0(__int64 a1, double a2, __int64 a3)
{
  double v5; // xmm7_8
  double v6; // xmm0_8

  *(_WORD *)a3 = 5;
  *(double *)(a3 + 8) = a2;
  v5 = (1.0 - sub_18030F6F8()) * *(double *)(a1 + 2104);
  sub_180470DA4(*(_QWORD *)(a1 + 2112));
  v6 = sub_180470E54(*(_QWORD *)(a1 + 2120));
  if ( v6 <= 0.0 )
    v6 = 0.0;
  if ( v5 <= v6 )
    v6 = v5;
  *(double *)(a3 + 8) = v6;
}
