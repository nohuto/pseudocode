/*
 * XREFs of ?RespondToBrightnessChangeNotification@CHardwareButtonFlyout@@QEAAXXZ @ 0x180464948
 * Callers:
 *     ?OnMessage@CDUINativeHwndHost@@UEAAJI_K_JPEA_J@Z @ 0x1804640E0 (-OnMessage@CDUINativeHwndHost@@UEAAJI_K_JPEA_J@Z.c)
 *     ?ShowFlyout@CHardwareButtonFlyout@@QEAAJHK@Z @ 0x180464BD4 (-ShowFlyout@CHardwareButtonFlyout@@QEAAJHK@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18007B934 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 */

void __fastcall CHardwareButtonFlyout::RespondToBrightnessChangeNotification(CHardwareButtonFlyout *this)
{
  unsigned __int8 bBrightness; // si
  unsigned __int16 v3; // ax
  DirectUI::Element *Descendent; // rbp
  wchar_t szPercentageBuffer[128]; // [rsp+20h] [rbp-218h] BYREF
  wchar_t szBrightnessLevel[128]; // [rsp+120h] [rbp-118h] BYREF

  bBrightness = this->_pBacklightController->_bBrightness;
  v3 = StrToID(L"BrightnessSliderContainer");
  Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)this->_pDuiHost, v3);
  if ( bBrightness != this->_iLastBrightnessPercentage )
  {
    StringCchPrintfW(szPercentageBuffer, 0x80uLL, L"%d", bBrightness);
    DirectUI::TouchSlider::SetThumbValue(this->_pBrightnessSlider, bBrightness, 1);
    DirectUI::Element::SetAccValue(this->_pBrightnessSlider, szPercentageBuffer);
    LoadStringW((HINSTANCE)&LInf, 0x2264u, szBrightnessLevel, 128);
    StringCchPrintfW(szPercentageBuffer, 0x80uLL, szBrightnessLevel, bBrightness);
    DirectUI::Element::SetAccValue(Descendent, szPercentageBuffer);
    DirectUI::Element::SetAccName(this->_peTooltipElement, szPercentageBuffer);
    this->_iLastBrightnessPercentage = bBrightness;
  }
}
