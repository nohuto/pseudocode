/*
 * XREFs of ?_SetThemedIcon@AnimatedTouchButton@@AEAAJXZ @ 0x1803A8954
 * Callers:
 *     ?OnPropertyChanged@AnimatedTouchButton@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x1803A87E0 (-OnPropertyChanged@AnimatedTouchButton@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 *     ?InitializeUI@DeviceHierarchy@@UEAAJPEAUHWND__@@JPEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAUIUnknown@@@Z @ 0x18045C050 (-InitializeUI@DeviceHierarchy@@UEAAJPEAUHWND__@@JPEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAU.c)
 * Callees:
 *     LoadIconWithScaleDown @ 0x180111DD8 (LoadIconWithScaleDown.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x18016FCBC (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z @ 0x1801FA248 (-GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z.c)
 *     ?GetARGBColorFromValue@@YAKPEAVValue@DirectUI@@@Z @ 0x180413454 (-GetARGBColorFromValue@@YAKPEAVValue@DirectUI@@@Z.c)
 *     ?DUI_GetLocalHeight@@YAHPEAVElement@DirectUI@@@Z @ 0x18042F2DC (-DUI_GetLocalHeight@@YAHPEAVElement@DirectUI@@@Z.c)
 *     ?DUI_GetLocalWidth@@YAHPEAVElement@DirectUI@@@Z @ 0x18042F340 (-DUI_GetLocalWidth@@YAHPEAVElement@DirectUI@@@Z.c)
 *     ?IsContrastRatioAcceptable@@YA_NKKN@Z @ 0x18043BC1C (-IsContrastRatioAcceptable@@YA_NKKN@Z.c)
 */

__int64 __fastcall AnimatedTouchButton::_SetThemedIcon(AnimatedTouchButton *this)
{
  bool v2; // bl
  struct DirectUI::Value *Value; // rax
  DirectUI::Value *v4; // rbx
  unsigned int ARGBColorFromValue; // ebx
  unsigned __int16 v6; // ax
  DirectUI::Element *Descendent; // rax
  DirectUI::Element *v8; // rsi
  unsigned int LocalWidth; // r14d
  unsigned int LocalHeight; // eax
  unsigned int tileDarkIconId; // ecx
  int v12; // ebx
  struct DirectUI::Value *Graphic; // rax
  DirectUI::Value *v14; // rbx
  tagHIGHCONTRASTW hc; // [rsp+30h] [rbp-10h] BYREF
  CValuePtr spIcon; // [rsp+68h] [rbp+28h] BYREF
  HICON__ *hIcon; // [rsp+70h] [rbp+30h] BYREF

  hc.cbSize = 16;
  *(_QWORD *)&hc.dwFlags = 0LL;
  HIDWORD(hc.lpszDefaultScheme) = 0;
  v2 = 0;
  if ( SystemParametersInfoW(0x42u, 0x10u, &hc, 0) && (hc.dwFlags & 1) != 0 )
  {
    Value = DirectUI::Element::GetValue(this, DirectUI::Element::BackgroundProp, 2, 0LL);
    spIcon._pv = 0LL;
    v4 = Value;
    CValuePtr::Release(&spIcon);
    spIcon._pv = v4;
    ARGBColorFromValue = GetARGBColorFromValue(v4);
    if ( !HIBYTE(ARGBColorFromValue) )
      ARGBColorFromValue = CImmersiveColor::GetColor(0x29u);
    CValuePtr::Release(&spIcon);
    v2 = !IsContrastRatioAcceptable(ARGBColorFromValue, 0xFFFFFFFF, 4.5);
  }
  v6 = StrToID(L"eIcon");
  Descendent = DirectUI::Element::FindDescendent(this, v6);
  v8 = Descendent;
  if ( Descendent )
  {
    LocalWidth = DUI_GetLocalWidth(Descendent);
    LocalHeight = DUI_GetLocalHeight(v8);
    if ( v2 )
      tileDarkIconId = this->_tileDarkIconId;
    else
      tileDarkIconId = this->_tileIconId;
    v12 = LoadIconWithScaleDown(
            (HINSTANCE__ *)&CLSID_OpenControlPanel,
            (const wchar_t *)(unsigned __int16)tileDarkIconId,
            LocalWidth,
            LocalHeight,
            &hIcon);
    if ( v12 >= 0 )
    {
      Graphic = DirectUI::Value::CreateGraphic(hIcon, 0, 0, 0);
      spIcon._pv = 0LL;
      v14 = Graphic;
      CValuePtr::Release(&spIcon);
      spIcon._pv = v14;
      if ( v14 )
      {
        v12 = DirectUI::Element::SetValue(v8, DirectUI::Element::ContentProp, 1, v14);
      }
      else
      {
        v12 = -2147024882;
        DestroyIcon(hIcon);
      }
      CValuePtr::Release(&spIcon);
    }
  }
  else
  {
    return (unsigned int)-2147023728;
  }
  return (unsigned int)v12;
}
