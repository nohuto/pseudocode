/*
 * XREFs of ?RespondToBrightnessChangeNotification@CHardwareButtonFlyout@@QEAAXXZ @ 0x180404A70
 * Callers:
 *     ?OnMessage@CDUINativeHwndHost@@UEAAJI_K_JPEA_J@Z @ 0x180404130 (-OnMessage@CDUINativeHwndHost@@UEAAJI_K_JPEA_J@Z.c)
 *     ?ShowFlyout@CHardwareButtonFlyout@@QEAAJHK@Z @ 0x180404D68 (-ShowFlyout@CHardwareButtonFlyout@@QEAAJHK@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800534AC (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ?RaiseUIAutomationNotificationEvent@CHardwareButtonFlyout@@AEAAJPEAVElement@DirectUI@@PEAG1@Z @ 0x1804043AC (-RaiseUIAutomationNotificationEvent@CHardwareButtonFlyout@@AEAAJPEAVElement@DirectUI@@PEAG1@Z.c)
 */

void __fastcall CHardwareButtonFlyout::RespondToBrightnessChangeNotification(CHardwareButtonFlyout *this)
{
  unsigned __int8 bBrightness; // si
  unsigned __int16 v3; // ax
  DirectUI::Element *Descendent; // rbp
  CHardwareButtonFlyout *v5; // rcx
  wchar_t szPercentageBuffer[128]; // [rsp+20h] [rbp-218h] BYREF
  wchar_t szBrightnessLevel[128]; // [rsp+120h] [rbp-118h] BYREF

  bBrightness = this->_pBacklightController->_bBrightness;
  v3 = StrToID(L"BrightnessSliderContainer");
  Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)this->_pDuiHost, v3);
  if ( bBrightness != this->_iLastBrightnessPercentage )
  {
    StringCchPrintfW(szPercentageBuffer, 0x80uLL, (wchar_t *)L"%d", bBrightness);
    DirectUI::TouchSlider::SetThumbValue(this->_pBrightnessSlider, bBrightness, 1);
    DirectUI::Element::SetAccValue(this->_pBrightnessSlider, szPercentageBuffer);
    LoadStringW((HINSTANCE)&CLSID_OpenControlPanel, 0x2264u, szBrightnessLevel, 128);
    StringCchPrintfW(szPercentageBuffer, 0x80uLL, szBrightnessLevel, bBrightness);
    DirectUI::Element::SetAccValue(Descendent, szPercentageBuffer);
    CHardwareButtonFlyout::RaiseUIAutomationNotificationEvent(
      v5,
      Descendent,
      szPercentageBuffer,
      this->s_pszBrightnessUiaNotificationEventActivityId);
    this->_iLastBrightnessPercentage = bBrightness;
  }
}
