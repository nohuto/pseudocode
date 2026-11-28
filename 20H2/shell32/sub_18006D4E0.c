/*
 * XREFs of sub_18006D4E0 @ 0x18006D4E0
 * Callers:
 *     sub_18001FCB0 @ 0x18001FCB0 (sub_18001FCB0.c)
 *     sub_180021630 @ 0x180021630 (sub_180021630.c)
 *     sub_180075B00 @ 0x180075B00 (sub_180075B00.c)
 *     SHELL32_GetDPIAdjustedLogicalSize_0 @ 0x1800C53DC (SHELL32_GetDPIAdjustedLogicalSize_0.c)
 *     sub_1800C68B4 @ 0x1800C68B4 (sub_1800C68B4.c)
 *     sub_1800EC68C @ 0x1800EC68C (sub_1800EC68C.c)
 *     sub_1802526C8 @ 0x1802526C8 (sub_1802526C8.c)
 *     sub_180253D70 @ 0x180253D70 (sub_180253D70.c)
 *     sub_180253DF4 @ 0x180253DF4 (sub_180253DF4.c)
 *     sub_1802543B0 @ 0x1802543B0 (sub_1802543B0.c)
 *     sub_180298D4C @ 0x180298D4C (sub_180298D4C.c)
 *     sub_18029A154 @ 0x18029A154 (sub_18029A154.c)
 *     sub_180301BE0 @ 0x180301BE0 (sub_180301BE0.c)
 *     sub_18030BDE8 @ 0x18030BDE8 (sub_18030BDE8.c)
 *     sub_18030D96C @ 0x18030D96C (sub_18030D96C.c)
 *     sub_18030E194 @ 0x18030E194 (sub_18030E194.c)
 *     sub_18030F574 @ 0x18030F574 (sub_18030F574.c)
 *     sub_18030F6F8 @ 0x18030F6F8 (sub_18030F6F8.c)
 *     sub_180310554 @ 0x180310554 (sub_180310554.c)
 *     sub_18031AEC0 @ 0x18031AEC0 (sub_18031AEC0.c)
 *     sub_18031B01C @ 0x18031B01C (sub_18031B01C.c)
 *     sub_1803BC0E0 @ 0x1803BC0E0 (sub_1803BC0E0.c)
 *     sub_180452230 @ 0x180452230 (sub_180452230.c)
 *     sub_180462B10 @ 0x180462B10 (sub_180462B10.c)
 *     sub_18046E00C @ 0x18046E00C (sub_18046E00C.c)
 *     sub_18057C320 @ 0x18057C320 (sub_18057C320.c)
 * Callees:
 *     sub_18006DD20 @ 0x18006DD20 (sub_18006DD20.c)
 */

int __fastcall sub_18006D4E0(__int64 a1, int *a2, int *a3)
{
  int result; // eax
  int nNumerator; // [rsp+38h] [rbp+10h] BYREF
  int v7; // [rsp+40h] [rbp+18h] BYREF

  result = sub_18006DD20(a1, &nNumerator, &v7);
  if ( a2 )
  {
    result = MulDiv(*a2, nNumerator, 96);
    *a2 = result;
  }
  if ( a3 )
  {
    result = MulDiv(*a3, v7, 96);
    *a3 = result;
  }
  return result;
}
