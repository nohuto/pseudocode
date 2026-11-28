/*
 * XREFs of sub_180062464 @ 0x180062464
 * Callers:
 *     sub_1800320D8 @ 0x1800320D8 (sub_1800320D8.c)
 *     sub_180062230 @ 0x180062230 (sub_180062230.c)
 *     sub_180064BA0 @ 0x180064BA0 (sub_180064BA0.c)
 *     sub_1800B1780 @ 0x1800B1780 (sub_1800B1780.c)
 *     sub_1800D8B9C @ 0x1800D8B9C (sub_1800D8B9C.c)
 *     sub_1800E37B4 @ 0x1800E37B4 (sub_1800E37B4.c)
 *     sub_1800E54C4 @ 0x1800E54C4 (sub_1800E54C4.c)
 *     sub_1800EB7BC @ 0x1800EB7BC (sub_1800EB7BC.c)
 *     sub_1800F2120 @ 0x1800F2120 (sub_1800F2120.c)
 *     sub_180106800 @ 0x180106800 (sub_180106800.c)
 *     sub_180108BF0 @ 0x180108BF0 (sub_180108BF0.c)
 *     sub_18010CFD4 @ 0x18010CFD4 (sub_18010CFD4.c)
 *     SHELL32_711 @ 0x180218920 (SHELL32_711.c)
 *     sub_18022AC1C @ 0x18022AC1C (sub_18022AC1C.c)
 *     sub_18023AF00 @ 0x18023AF00 (sub_18023AF00.c)
 *     sub_18028C560 @ 0x18028C560 (sub_18028C560.c)
 *     sub_1802ABA70 @ 0x1802ABA70 (sub_1802ABA70.c)
 *     sub_1802AEE00 @ 0x1802AEE00 (sub_1802AEE00.c)
 *     sub_1802AF1F8 @ 0x1802AF1F8 (sub_1802AF1F8.c)
 *     sub_1802AFF6C @ 0x1802AFF6C (sub_1802AFF6C.c)
 *     sub_1802B97A8 @ 0x1802B97A8 (sub_1802B97A8.c)
 *     sub_1802CA1DC @ 0x1802CA1DC (sub_1802CA1DC.c)
 *     sub_18033C1D0 @ 0x18033C1D0 (sub_18033C1D0.c)
 *     sub_18033E60C @ 0x18033E60C (sub_18033E60C.c)
 *     sub_1803AE1B0 @ 0x1803AE1B0 (sub_1803AE1B0.c)
 *     sub_1803AEA88 @ 0x1803AEA88 (sub_1803AEA88.c)
 *     sub_1803C87AC @ 0x1803C87AC (sub_1803C87AC.c)
 *     sub_1803F76E0 @ 0x1803F76E0 (sub_1803F76E0.c)
 *     sub_18043AA30 @ 0x18043AA30 (sub_18043AA30.c)
 *     sub_1804428E0 @ 0x1804428E0 (sub_1804428E0.c)
 *     sub_180447A4C @ 0x180447A4C (sub_180447A4C.c)
 *     sub_180465A30 @ 0x180465A30 (sub_180465A30.c)
 *     sub_180492F04 @ 0x180492F04 (sub_180492F04.c)
 *     sub_1804953E8 @ 0x1804953E8 (sub_1804953E8.c)
 *     sub_1804955B8 @ 0x1804955B8 (sub_1804955B8.c)
 *     sub_18049B490 @ 0x18049B490 (sub_18049B490.c)
 *     sub_1804E7DC0 @ 0x1804E7DC0 (sub_1804E7DC0.c)
 *     sub_180510868 @ 0x180510868 (sub_180510868.c)
 *     sub_180521408 @ 0x180521408 (sub_180521408.c)
 *     sub_18052603C @ 0x18052603C (sub_18052603C.c)
 *     sub_180526114 @ 0x180526114 (sub_180526114.c)
 *     sub_180557F58 @ 0x180557F58 (sub_180557F58.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180062464(_WORD *a1, __int64 a2, __int64 a3, unsigned __int64 a4)
{
  unsigned int v4; // r10d
  __int64 v5; // r9
  __int64 v6; // r8
  __int16 v7; // ax
  _WORD *v8; // rax

  v4 = 0;
  if ( (unsigned __int64)(a2 - 1) > 0x7FFFFFFE )
    v4 = -2147024809;
  if ( (v4 & 0x80000000) != 0 )
  {
    if ( !a2 )
      return v4;
LABEL_16:
    *a1 = 0;
    return v4;
  }
  if ( a4 > 0x7FFFFFFE )
  {
    v4 = -2147024809;
    goto LABEL_16;
  }
  if ( a2 )
  {
    v5 = a4 - a2;
    v6 = a3 - (_QWORD)a1;
    do
    {
      if ( !(v5 + a2) )
        break;
      v7 = *(_WORD *)((char *)a1 + v6);
      if ( !v7 )
        break;
      *a1++ = v7;
      --a2;
    }
    while ( a2 );
  }
  v8 = a1 - 1;
  if ( a2 )
    v8 = a1;
  v4 = a2 == 0 ? 0x8007007A : 0;
  *v8 = 0;
  return v4;
}
