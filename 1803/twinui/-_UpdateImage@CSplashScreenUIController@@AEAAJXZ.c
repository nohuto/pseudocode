/*
 * XREFs of ?_UpdateImage@CSplashScreenUIController@@AEAAJXZ @ 0x18035E1DC
 * Callers:
 *     ?ImageLoaded@CSplashScreenUIController@@UEAAJW4SPLASHSCREEN_IMAGE_TYPE@@PEAUISharedBitmap@@@Z @ 0x18035D850 (-ImageLoaded@CSplashScreenUIController@@UEAAJW4SPLASHSCREEN_IMAGE_TYPE@@PEAUISharedBitmap@@@Z.c)
 *     ?SetImageSize@CSplashScreenUIController@@UEAAJW4SPLASHSCREEN_IMAGE_TYPE@@@Z @ 0x18035DD80 (-SetImageSize@CSplashScreenUIController@@UEAAJW4SPLASHSCREEN_IMAGE_TYPE@@@Z.c)
 * Callees:
 *     ?_LoadImageAsync@CSplashScreenUIController@@AEAAJXZ @ 0x18035DE3C (-_LoadImageAsync@CSplashScreenUIController@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSplashScreenUIController::_UpdateImage(struct IUnknown *this)
{
  IUnknown_vtbl *v2; // rcx
  unsigned int v3; // ebx
  unsigned __int16 v4; // ax
  DirectUI::Element *Descendent; // rax
  DirectUI::Element *v6; // rsi
  struct ISharedBitmap *v7; // rcx
  struct DirectUI::Value *Graphic; // rax
  DirectUI::Value *v9; // rdi
  DirectUI::Element *v11; // [rsp+28h] [rbp-20h]
  unsigned int v12[6]; // [rsp+30h] [rbp-18h] BYREF

  v2 = this[8].__vftable;
  v3 = v2 == 0LL ? 0x8000FFFF : 0;
  if ( !v2 || HIDWORD(this[9].__vftable) == LODWORD(this[9].__vftable) )
    return v3;
  v11 = (DirectUI::Element *)v2;
  v12[0] = 0;
  DirectUI::Element::StartDefer((DirectUI::Element *)v2, v12);
  v4 = StrToID(L"eltAppImage");
  Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)this[8].__vftable, v4);
  v6 = Descendent;
  if ( !Descendent )
  {
LABEL_8:
    v3 = -2147418113;
    goto LABEL_9;
  }
  v3 = 0;
  DirectUI::Element::SetVisible(Descendent, 0);
  HIDWORD(this[9].__vftable) = 5;
  if ( LODWORD(this[9].__vftable) != 5 )
  {
    CSplashScreenUIController::_LoadImageAsync(this);
    v7 = (struct ISharedBitmap *)this[SLODWORD(this[9].__vftable) + 10].__vftable;
    if ( v7 )
    {
      Graphic = DirectUI::Value::CreateGraphic(v7, 2u, 0xFFFFFFFF);
      v9 = Graphic;
      if ( Graphic )
      {
        DirectUI::Element::SetValue(v6, DirectUI::Element::ContentProp, 1, Graphic);
        DirectUI::Value::Release(v9);
        DirectUI::Element::SetVisible(v6, 1);
        goto LABEL_9;
      }
      goto LABEL_8;
    }
  }
LABEL_9:
  if ( v12[0] )
  {
    DirectUI::Element::EndDefer(v11, v12[0]);
    v12[0] = 0;
  }
  return v3;
}
