/*
 * XREFs of sub_18006DCB0 @ 0x18006DCB0
 * Callers:
 *     sub_18006B514 @ 0x18006B514 (sub_18006B514.c)
 *     sub_18006D600 @ 0x18006D600 (sub_18006D600.c)
 *     sub_1800B6B7C @ 0x1800B6B7C (sub_1800B6B7C.c)
 *     SHELL32_GetDPIAdjustedLogicalSize_0 @ 0x1800C53DC (SHELL32_GetDPIAdjustedLogicalSize_0.c)
 *     sub_18055E510 @ 0x18055E510 (sub_18055E510.c)
 *     sub_1805796CC @ 0x1805796CC (sub_1805796CC.c)
 *     sub_180579774 @ 0x180579774 (sub_180579774.c)
 * Callees:
 *     sub_18006DD20 @ 0x18006DD20 (sub_18006DD20.c)
 */

int __fastcall sub_18006DCB0(__int64 a1, int *a2, int *a3)
{
  int result; // eax
  int nDenominator; // [rsp+38h] [rbp+10h] BYREF
  int v7; // [rsp+40h] [rbp+18h] BYREF

  result = sub_18006DD20(a1, &nDenominator, &v7);
  if ( a2 )
  {
    result = MulDiv(*a2, 96, nDenominator);
    *a2 = result;
  }
  if ( a3 )
  {
    result = MulDiv(*a3, 96, v7);
    *a3 = result;
  }
  return result;
}
