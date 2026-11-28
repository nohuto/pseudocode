/*
 * XREFs of ?_SetThemedIcon@AnimatedTouchButton@@AEAAJXZ @ 0x1803A7934
 * Callers:
 *     ?OnPropertyChanged@AnimatedTouchButton@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x1803A77C0 (-OnPropertyChanged@AnimatedTouchButton@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 *     ?InitializeUI@DeviceHierarchy@@UEAAJPEAUHWND__@@JPEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAUIUnknown@@@Z @ 0x18045B720 (-InitializeUI@DeviceHierarchy@@UEAAJPEAUHWND__@@JPEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAU.c)
 * Callees:
 *     LoadIconWithScaleDown @ 0x180112EF8 (LoadIconWithScaleDown.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x18016E9BC (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z @ 0x1801F8D58 (-GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z.c)
 *     ?GetARGBColorFromValue@@YAKPEAVValue@DirectUI@@@Z @ 0x180418644 (-GetARGBColorFromValue@@YAKPEAVValue@DirectUI@@@Z.c)
 *     ?DUI_GetLocalHeight@@YAHPEAVElement@DirectUI@@@Z @ 0x1804345EC (-DUI_GetLocalHeight@@YAHPEAVElement@DirectUI@@@Z.c)
 *     ?DUI_GetLocalWidth@@YAHPEAVElement@DirectUI@@@Z @ 0x180434650 (-DUI_GetLocalWidth@@YAHPEAVElement@DirectUI@@@Z.c)
 *     ?IsContrastRatioAcceptable@@YA_NKKN@Z @ 0x180440F2C (-IsContrastRatioAcceptable@@YA_NKKN@Z.c)
 */

__int64 __fastcall AnimatedTouchButton::_SetThemedIcon(AnimatedTouchButton *this)
{
  bool v2; // bl
  struct DirectUI::Value *Value; // rax
  DirectUI::Value *v4; // rbx
  unsigned int ARGBColorFromValue; // ebx
  unsigned __int16 v6; // ax
  struct DirectUI::Element *Descendent; // rax
  struct DirectUI::Element *v8; // rsi
  int LocalWidth; // r14d
  int LocalHeight; // eax
  int v11; // ecx
  HRESULT v12; // ebx
  struct DirectUI::Value *Graphic; // rax
  DirectUI::Value *v14; // rbx
  int pvParam; // [rsp+30h] [rbp-10h] BYREF
  __int64 v17; // [rsp+34h] [rbp-Ch]
  int v18; // [rsp+3Ch] [rbp-4h]
  DirectUI::Value *v19; // [rsp+68h] [rbp+28h] BYREF
  HICON hIcon; // [rsp+70h] [rbp+30h] BYREF

  pvParam = 16;
  v17 = 0LL;
  v18 = 0;
  v2 = 0;
  if ( SystemParametersInfoW(0x42u, 0x10u, &pvParam, 0) && (v17 & 1) != 0 )
  {
    Value = DirectUI::Element::GetValue(
              this,
              (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::BackgroundProp,
              2,
              0LL);
    v19 = 0LL;
    v4 = Value;
    CValuePtr::Release(&v19);
    v19 = v4;
    ARGBColorFromValue = GetARGBColorFromValue(v4);
    if ( !HIBYTE(ARGBColorFromValue) )
      ARGBColorFromValue = CImmersiveColor::GetColor(0x29u);
    CValuePtr::Release(&v19);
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
      v11 = *((_DWORD *)this + 95);
    else
      v11 = *((_DWORD *)this + 94);
    v12 = LoadIconWithScaleDown((HINSTANCE)&_ImageBase, (PCWSTR)(unsigned __int16)v11, LocalWidth, LocalHeight, &hIcon);
    if ( v12 >= 0 )
    {
      Graphic = DirectUI::Value::CreateGraphic(hIcon, 0, 0, 0);
      v19 = 0LL;
      v14 = Graphic;
      CValuePtr::Release(&v19);
      v19 = v14;
      if ( v14 )
      {
        v12 = DirectUI::Element::SetValue(v8, DirectUI::Element::ContentProp, 1, v14);
      }
      else
      {
        v12 = -2147024882;
        DestroyIcon(hIcon);
      }
      CValuePtr::Release(&v19);
    }
  }
  else
  {
    return (unsigned int)-2147023728;
  }
  return (unsigned int)v12;
}
