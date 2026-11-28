/*
 * XREFs of ?RespondToBrightnessChangeNotification@CHardwareButtonFlyout@@QEAAXXZ @ 0x180409C50
 * Callers:
 *     ?OnMessage@CDUINativeHwndHost@@UEAAJI_K_JPEA_J@Z @ 0x180409310 (-OnMessage@CDUINativeHwndHost@@UEAAJI_K_JPEA_J@Z.c)
 *     ?ShowFlyout@CHardwareButtonFlyout@@QEAAJHK@Z @ 0x180409F48 (-ShowFlyout@CHardwareButtonFlyout@@QEAAJHK@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180015150 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     ?RaiseUIAutomationNotificationEvent@CHardwareButtonFlyout@@AEAAJPEAVElement@DirectUI@@PEAG1@Z @ 0x18040958C (-RaiseUIAutomationNotificationEvent@CHardwareButtonFlyout@@AEAAJPEAVElement@DirectUI@@PEAG1@Z.c)
 */

void __fastcall CHardwareButtonFlyout::RespondToBrightnessChangeNotification(CHardwareButtonFlyout *this)
{
  unsigned __int8 v2; // si
  unsigned __int16 v3; // ax
  DirectUI::Element *Descendent; // rbp
  CHardwareButtonFlyout *v5; // rcx
  unsigned __int16 v6[128]; // [rsp+20h] [rbp-218h] BYREF
  size_t Buffer[32]; // [rsp+120h] [rbp-118h] BYREF

  v2 = *(_BYTE *)(*((_QWORD *)this + 53) + 1LL);
  v3 = StrToID(L"BrightnessSliderContainer");
  Descendent = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 11), v3);
  if ( v2 != *((_BYTE *)this + 252) )
  {
    StringCchPrintfW(v6, 0x80uLL, (size_t *)L"%d", v2);
    DirectUI::TouchSlider::SetThumbValue(*((DirectUI::TouchSlider **)this + 37), v2, 1);
    DirectUI::Element::SetAccValue(*((DirectUI::Element **)this + 37), v6);
    LoadStringW((HINSTANCE)&_ImageBase, 0x2264u, (LPWSTR)Buffer, 128);
    StringCchPrintfW(v6, 0x80uLL, Buffer, v2);
    DirectUI::Element::SetAccValue(Descendent, v6);
    CHardwareButtonFlyout::RaiseUIAutomationNotificationEvent(v5, Descendent, (OLECHAR *)v6, *((OLECHAR **)this + 8));
    *((_BYTE *)this + 252) = v2;
  }
}
