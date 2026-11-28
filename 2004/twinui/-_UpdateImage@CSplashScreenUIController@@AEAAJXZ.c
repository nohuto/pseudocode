/*
 * XREFs of ?_UpdateImage@CSplashScreenUIController@@AEAAJXZ @ 0x1803AF2FC
 * Callers:
 *     ?ImageLoaded@CSplashScreenUIController@@UEAAJW4SPLASHSCREEN_IMAGE_TYPE@@PEAUISharedBitmap@@@Z @ 0x1803AE920 (-ImageLoaded@CSplashScreenUIController@@UEAAJW4SPLASHSCREEN_IMAGE_TYPE@@PEAUISharedBitmap@@@Z.c)
 *     ?SetImageSize@CSplashScreenUIController@@UEAAJW4SPLASHSCREEN_IMAGE_TYPE@@@Z @ 0x1803AEED0 (-SetImageSize@CSplashScreenUIController@@UEAAJW4SPLASHSCREEN_IMAGE_TYPE@@@Z.c)
 * Callees:
 *     ?_LoadImageAsync@CSplashScreenUIController@@AEAAJXZ @ 0x1803AEEF0 (-_LoadImageAsync@CSplashScreenUIController@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSplashScreenUIController::_UpdateImage(CSplashScreenUIController *this)
{
  DirectUI::Element *v2; // rcx
  unsigned int v3; // ebx
  unsigned __int16 v4; // ax
  DirectUI::Element *Descendent; // rax
  DirectUI::Element *v6; // rsi
  struct ISharedBitmap *v7; // rcx
  struct DirectUI::Value *Graphic; // rax
  DirectUI::Value *v9; // rdi
  DirectUI::Element *v11; // [rsp+28h] [rbp-20h]
  unsigned int v12[6]; // [rsp+30h] [rbp-18h] BYREF

  v2 = (DirectUI::Element *)*((_QWORD *)this + 8);
  if ( !v2 )
    return (unsigned int)-2147418113;
  v3 = 0;
  if ( *((_DWORD *)this + 19) != *((_DWORD *)this + 18) )
  {
    v11 = v2;
    v12[0] = 0;
    DirectUI::Element::StartDefer(v2, v12);
    v4 = StrToID(L"eltAppImage");
    Descendent = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 8), v4);
    v6 = Descendent;
    if ( Descendent )
    {
      DirectUI::Element::SetVisible(Descendent, 0);
      *((_DWORD *)this + 19) = 5;
      if ( *((_DWORD *)this + 18) == 5
        || (CSplashScreenUIController::_LoadImageAsync(this),
            (v7 = (struct ISharedBitmap *)*((_QWORD *)this + *((int *)this + 18) + 10)) == 0LL) )
      {
LABEL_9:
        if ( v12[0] )
        {
          DirectUI::Element::EndDefer(v11, v12[0]);
          v12[0] = 0;
        }
        return v3;
      }
      Graphic = DirectUI::Value::CreateGraphic(v7, 2u, 0xFFFFFFFF);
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
