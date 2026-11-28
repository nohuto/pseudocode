/*
 * XREFs of sub_1801DAC94 @ 0x1801DAC94
 * Callers:
 *     SHELL32_213 @ 0x1801DB4E0 (SHELL32_213.c)
 *     sub_18022EEA0 @ 0x18022EEA0 (sub_18022EEA0.c)
 *     SHOpenPropSheetW @ 0x1802B88B0 (SHOpenPropSheetW.c)
 *     sub_1802B8E40 @ 0x1802B8E40 (sub_1802B8E40.c)
 *     pfn @ 0x180322080 (pfn.c)
 *     sub_180322F40 @ 0x180322F40 (sub_180322F40.c)
 *     sub_180457C70 @ 0x180457C70 (sub_180457C70.c)
 * Callees:
 *     sub_180005144 @ 0x180005144 (sub_180005144.c)
 *     sub_180031218 @ 0x180031218 (sub_180031218.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

int __fastcall sub_1801DAC94(__int64 *a1, HWND a2, tagPOINT *a3)
{
  int result; // eax
  tagRECT Rect; // [rsp+20h] [rbp-38h] BYREF

  a3->y = 0x80000000;
  a3->x = 0x80000000;
  if ( a1 )
  {
    sub_180031218();
    result = sub_180005144(a1, word_1806D6874, a3, 8u);
    if ( result >= 0 )
      return result;
    a3->y = 0x80000000;
    a3->x = 0x80000000;
  }
  if ( !a2 )
    return GetCursorPos(a3);
  result = GetWindowRect(a2, &Rect);
  if ( result )
  {
    a3->x = Rect.left;
    result = Rect.top;
    a3->y = Rect.top;
  }
  return result;
}
