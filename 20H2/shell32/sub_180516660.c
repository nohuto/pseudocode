/*
 * XREFs of sub_180516660 @ 0x180516660
 * Callers:
 *     SHELL32_GetDPIAdjustedLogicalSize_0 @ 0x1800C53DC (SHELL32_GetDPIAdjustedLogicalSize_0.c)
 *     sub_180302DE0 @ 0x180302DE0 (sub_180302DE0.c)
 *     sub_18030D75C @ 0x18030D75C (sub_18030D75C.c)
 *     sub_18030DEE4 @ 0x18030DEE4 (sub_18030DEE4.c)
 *     sub_18030E0E8 @ 0x18030E0E8 (sub_18030E0E8.c)
 * Callees:
 *     sub_18006DD20 @ 0x18006DD20 (sub_18006DD20.c)
 */

_BOOL8 __fastcall sub_180516660(__int64 a1)
{
  int v2; // [rsp+38h] [rbp+10h] BYREF

  sub_18006DD20(a1, &v2, 0LL);
  return v2 != 96;
}
