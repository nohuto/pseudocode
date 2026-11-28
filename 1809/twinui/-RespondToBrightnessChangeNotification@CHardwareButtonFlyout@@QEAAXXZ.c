/*
 * XREFs of ?RespondToBrightnessChangeNotification@CHardwareButtonFlyout@@QEAAXXZ @ 0x1803E09C8
 * Callers:
 *     ?OnMessage@CDUINativeHwndHost@@UEAAJI_K_JPEA_J@Z @ 0x1803E0080 (-OnMessage@CDUINativeHwndHost@@UEAAJI_K_JPEA_J@Z.c)
 *     ?ShowFlyout@CHardwareButtonFlyout@@QEAAJHK@Z @ 0x1803E0CC0 (-ShowFlyout@CHardwareButtonFlyout@@QEAAJHK@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800256F4 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 */

void __fastcall CHardwareButtonFlyout::RespondToBrightnessChangeNotification(CHardwareButtonFlyout *this)
{
  unsigned __int8 v2; // si
  unsigned __int16 v3; // ax
  DirectUI::Element *Descendent; // rbp
  unsigned __int16 v5[128]; // [rsp+20h] [rbp-218h] BYREF
  size_t Buffer[32]; // [rsp+120h] [rbp-118h] BYREF

  v2 = *(_BYTE *)(*((_QWORD *)this + 49) + 1LL);
  v3 = StrToID(L"BrightnessSliderContainer");
  Descendent = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 6), v3);
  if ( v2 != *((_BYTE *)this + 212) )
  {
    StringCchPrintfW(v5, 0x80uLL, (size_t *)L"%d", v2);
    DirectUI::TouchSlider::SetThumbValue(*((DirectUI::TouchSlider **)this + 32), v2, 1);
    DirectUI::Element::SetAccValue(*((DirectUI::Element **)this + 32), v5);
    LoadStringW((HINSTANCE)&_ImageBase, 0x2264u, (LPWSTR)Buffer, 128);
    StringCchPrintfW(v5, 0x80uLL, Buffer, v2);
    DirectUI::Element::SetAccValue(Descendent, v5);
    DirectUI::Element::SetAccName(*((DirectUI::Element **)this + 41), v5);
    *((_BYTE *)this + 212) = v2;
  }
}
