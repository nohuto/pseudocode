/*
 * XREFs of ?_UpdateImage@CSplashScreenUIController@@AEAAJXZ @ 0x1803E398C
 * Callers:
 *     ?ImageLoaded@CSplashScreenUIController@@UEAAJW4SPLASHSCREEN_IMAGE_TYPE@@PEAUISharedBitmap@@@Z @ 0x1803E2FB0 (-ImageLoaded@CSplashScreenUIController@@UEAAJW4SPLASHSCREEN_IMAGE_TYPE@@PEAUISharedBitmap@@@Z.c)
 *     ?SetImageSize@CSplashScreenUIController@@UEAAJW4SPLASHSCREEN_IMAGE_TYPE@@@Z @ 0x1803E3560 (-SetImageSize@CSplashScreenUIController@@UEAAJW4SPLASHSCREEN_IMAGE_TYPE@@@Z.c)
 * Callees:
 *     ?_LoadImageAsync@CSplashScreenUIController@@AEAAJXZ @ 0x1803E3580 (-_LoadImageAsync@CSplashScreenUIController@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSplashScreenUIController::_UpdateImage(CSplashScreenUIController *this)
{
  DirectUI::Element *pElement; // rcx
  unsigned int v3; // ebx
  unsigned __int16 v4; // ax
  DirectUI::Element *Descendent; // rax
  DirectUI::Element *v6; // rsi
  struct ISharedBitmap *ptr; // rcx
  struct DirectUI::Value *Graphic; // rax
  DirectUI::Value *v9; // rdi
  DirectUI::AutoDefer ad; // [rsp+28h] [rbp-20h] BYREF

  pElement = this->_pElement;
  if ( !pElement )
    return (unsigned int)-2147418113;
  v3 = 0;
  if ( this->_imageTypeShown != this->_imageType )
  {
    ad._pElement = pElement;
    ad._dwCookie = 0;
    DirectUI::Element::StartDefer(pElement, &ad._dwCookie);
    v4 = StrToID(L"eltAppImage");
    Descendent = DirectUI::Element::FindDescendent(this->_pElement, v4);
    v6 = Descendent;
    if ( Descendent )
    {
      DirectUI::Element::SetVisible(Descendent, 0);
      this->_imageTypeShown = SSIT_INVALID;
      if ( this->_imageType == SSIT_INVALID
        || (CSplashScreenUIController::_LoadImageAsync(this), (ptr = this->_spBitmaps[this->_imageType].ptr_) == 0LL) )
      {
LABEL_9:
        if ( ad._dwCookie )
        {
          DirectUI::Element::EndDefer(ad._pElement, ad._dwCookie);
          ad._dwCookie = 0;
        }
        return v3;
      }
      Graphic = DirectUI::Value::CreateGraphic(ptr, 2u, 0xFFFFFFFF);
      v9 = Graphic;
      if ( Graphic )
      {
        DirectUI::Element::SetValue(v6, DirectUI::Element::ContentProp, 1, Graphic);
        DirectUI::Value::Release(v9);
        DirectUI::Element::SetVisible(v6, 1);
        goto LABEL_9;
      }
    }
    v3 = -2147418113;
    goto LABEL_9;
  }
  return v3;
}
