/*
 * XREFs of sub_18030F844 @ 0x18030F844
 * Callers:
 *     sub_18030F8E8 @ 0x18030F8E8 (sub_18030F8E8.c)
 *     sub_18030FACC @ 0x18030FACC (sub_18030FACC.c)
 * Callees:
 *     sub_1800196D0 @ 0x1800196D0 (sub_1800196D0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18030F844(__int64 a1, HDC a2)
{
  double v3; // xmm0_8
  double v4; // xmm0_8
  int DPI; // eax
  tagTEXTMETRICW tm; // [rsp+20h] [rbp-58h] BYREF

  if ( GetTextMetricsW(a2, &tm) )
  {
    v3 = sub_1800196D0(*(_QWORD *)(a1 + 24));
    v4 = v3 * (double)tm.tmHeight;
  }
  else
  {
    DPI = DirectUI::Element::GetDPI(*(DirectUI::Element **)(a1 + 8));
    v4 = (double)MulDiv(9, DPI, 72) * 1.25;
  }
  return (unsigned int)(int)v4;
}
