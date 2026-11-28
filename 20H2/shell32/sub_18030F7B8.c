/*
 * XREFs of sub_18030F7B8 @ 0x18030F7B8
 * Callers:
 *     sub_180304060 @ 0x180304060 (sub_180304060.c)
 *     sub_1803179CC @ 0x1803179CC (sub_1803179CC.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18030F7B8(__int64 a1)
{
  unsigned int ForegroundStdColor; // eax
  COLORREF pColor; // [rsp+30h] [rbp-18h] BYREF

  if ( GetThemeColor(*(HTHEME *)(a1 + 1464), 32, *(_DWORD *)(a1 + 2052), 3802, &pColor) >= 0 )
    return pColor;
  ForegroundStdColor = DirectUI::Element::GetForegroundStdColor(*(DirectUI::Element **)(a1 + 8));
  return ColorFromEnumI(ForegroundStdColor);
}
