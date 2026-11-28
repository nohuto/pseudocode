/*
 * XREFs of ?_GetSystemFontHeight@COperationStatusTileRateChart@@AEAAJPEAUHDC__@@@Z @ 0x1802DE398
 * Callers:
 *     ?_GetSystemFontHeight@COperationStatusTileRateChart@@AEAAJXZ @ 0x1802DE438 (-_GetSystemFontHeight@COperationStatusTileRateChart@@AEAAJXZ.c)
 *     ?_GetWaterlineCaptionHeight@COperationStatusTileRateChart@@AEAAJXZ @ 0x1802DE61C (-_GetWaterlineCaptionHeight@COperationStatusTileRateChart@@AEAAJXZ.c)
 * Callees:
 *     ?SHComputeSystemToMonitorDPIRatio@@YANPEAUHWND__@@@Z @ 0x180014DB8 (-SHComputeSystemToMonitorDPIRatio@@YANPEAUHWND__@@@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 */

__int64 __fastcall COperationStatusTileRateChart::_GetSystemFontHeight(COperationStatusTileRateChart *this, HDC a2)
{
  double v3; // xmm0_8
  double v4; // xmm0_8
  int DPI; // eax
  tagTEXTMETRICW tm; // [rsp+20h] [rbp-58h] BYREF

  if ( GetTextMetricsW(a2, &tm) )
  {
    v3 = SHComputeSystemToMonitorDPIRatio(*((HWND *)this + 3));
    v4 = v3 * (double)tm.tmHeight;
  }
  else
  {
    DPI = DirectUI::Element::GetDPI(*((DirectUI::Element **)this + 1));
    v4 = (double)MulDiv(9, DPI, 72) * 1.25;
  }
  return (unsigned int)(int)v4;
}
