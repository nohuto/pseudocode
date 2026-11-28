/*
 * XREFs of sub_18030BC7C @ 0x18030BC7C
 * Callers:
 *     sub_18031008C @ 0x18031008C (sub_18031008C.c)
 * Callees:
 *     sub_180470E54 @ 0x180470E54 (sub_180470E54.c)
 */

void __fastcall sub_18030BC7C(__int64 a1, double a2, double a3, double *a4)
{
  double v5; // xmm0_8

  v5 = sub_180470E54(*(_QWORD *)(a1 + 2096));
  if ( v5 <= a3 )
    v5 = a3;
  if ( a2 <= v5 )
    v5 = a2;
  *a4 = v5;
}
