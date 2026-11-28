/*
 * XREFs of ?_UpdateImage@CSplashScreenUIController@@AEAAJXZ @ 0x1803AFA5C
 * Callers:
 *     ?ImageLoaded@CSplashScreenUIController@@UEAAJW4SPLASHSCREEN_IMAGE_TYPE@@PEAUISharedBitmap@@@Z @ 0x1803AF070 (-ImageLoaded@CSplashScreenUIController@@UEAAJW4SPLASHSCREEN_IMAGE_TYPE@@PEAUISharedBitmap@@@Z.c)
 *     ?SetImageSize@CSplashScreenUIController@@UEAAJW4SPLASHSCREEN_IMAGE_TYPE@@@Z @ 0x1803AF650 (-SetImageSize@CSplashScreenUIController@@UEAAJW4SPLASHSCREEN_IMAGE_TYPE@@@Z.c)
 * Callees:
 *     ??1?$data_control@UThreadSafeData@CSplashScreenTimer@@UFeature_AlwaysEnabled@details@wil@@@wil@@QEAA@XZ @ 0x1800C9074 (--1-$data_control@UThreadSafeData@CSplashScreenTimer@@UFeature_AlwaysEnabled@details@wil@@@wil@@.c)
 *     ?lock@?$locked_struct@UThreadSafeData@CSplashScreenUIController@@UFeature_AlwaysEnabled@details@wil@@@wil@@QEAA?AV?$data_control@UThreadSafeData@CSplashScreenUIController@@UFeature_AlwaysEnabled@details@wil@@@2@XZ @ 0x1800C9340 (-lock@-$locked_struct@UThreadSafeData@CSplashScreenUIController@@UFeature_AlwaysEnabled@details@.c)
 *     ?_LoadImageAsync@CSplashScreenUIController@@AEAAJXZ @ 0x1803AF670 (-_LoadImageAsync@CSplashScreenUIController@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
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
  DirectUI::Element *v11; // [rsp+28h] [rbp-30h]
  unsigned int v12; // [rsp+30h] [rbp-28h] BYREF
  _QWORD v13[4]; // [rsp+38h] [rbp-20h] BYREF

  v2 = (DirectUI::Element *)*((_QWORD *)this + 8);
  if ( v2 )
  {
    v3 = 0;
    if ( *((_DWORD *)this + 19) != *((_DWORD *)this + 18) )
    {
      v11 = v2;
      v12 = 0;
      DirectUI::Element::StartDefer(v2, &v12);
      v4 = StrToID(L"eltAppImage");
      Descendent = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 8), v4);
      v6 = Descendent;
      if ( Descendent )
      {
        DirectUI::Element::SetVisible(Descendent, 0);
        *((_DWORD *)this + 19) = 5;
        if ( *((_DWORD *)this + 18) != 5 )
        {
          CSplashScreenUIController::_LoadImageAsync(this);
          wil::locked_struct<CSplashScreenUIController::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::lock(
            (__int64)this + 104,
            v13);
          v7 = *(struct ISharedBitmap **)(v13[0] + 8LL * *((int *)this + 18));
          if ( v7 )
          {
            Graphic = DirectUI::Value::CreateGraphic(v7, 2u, 0xFFFFFFFF);
            v9 = Graphic;
            if ( Graphic )
            {
              DirectUI::Element::SetValue(v6, DirectUI::Element::ContentProp, 1, Graphic);
              DirectUI::Value::Release(v9);
              DirectUI::Element::SetVisible(v6, 1);
            }
            else
            {
              v3 = -2147418113;
            }
          }
          wil::data_control<CSplashScreenTimer::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::~data_control<CSplashScreenTimer::ThreadSafeData,wil::details::Feature_AlwaysEnabled>((__int64)v13);
        }
      }
      else
      {
        v3 = -2147418113;
      }
      if ( v12 )
      {
        DirectUI::Element::EndDefer(v11, v12);
        v12 = 0;
      }
    }
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return v3;
}
