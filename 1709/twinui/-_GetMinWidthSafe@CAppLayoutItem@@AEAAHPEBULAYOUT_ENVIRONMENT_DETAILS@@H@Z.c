/*
 * XREFs of ?_GetMinWidthSafe@CAppLayoutItem@@AEAAHPEBULAYOUT_ENVIRONMENT_DETAILS@@H@Z @ 0x1804AA528
 * Callers:
 *     ?GetMinWidthSafe@CAppLayoutItem@@UEAAHPEBULAYOUT_ENVIRONMENT_DETAILS@@H@Z @ 0x1804A9E70 (-GetMinWidthSafe@CAppLayoutItem@@UEAAHPEBULAYOUT_ENVIRONMENT_DETAILS@@H@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIWin32ApplicationView@@@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@@Details@12@@Z @ 0x18016016C (--$As@UIWin32ApplicationView@@@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$.c)
 */

__int64 __fastcall CAppLayoutItem::_GetMinWidthSafe(
        CAppLayoutItem *this,
        const LAYOUT_ENVIRONMENT_DETAILS *pLayoutEnv,
        int appsWidth)
{
  DEVICE_SCALE_FACTOR scaleFactor; // ecx
  unsigned int v7; // ebx
  Microsoft::WRL::ComPtr<IWin32ApplicationView> spWin32View; // [rsp+30h] [rbp+8h] BYREF

  scaleFactor = pLayoutEnv->scaleFactor;
  v7 = 5 * scaleFactor + 2 * (scaleFactor / 100);
  if ( this->_itemType == ALIT_APP )
  {
    if ( (this->_flags & 2) != 0 )
    {
      v7 = appsWidth / 2;
      if ( appsWidth / 2 >= MulDiv(360, scaleFactor, 100) )
        return (unsigned int)MulDiv(360, pLayoutEnv->scaleFactor, 100);
    }
    else
    {
      spWin32View.ptr_ = 0LL;
      if ( (int)Microsoft::WRL::ComPtr<IApplicationView>::As<IWin32ApplicationView>(
                  &this->_spView,
                  (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IWin32ApplicationView> >)&spWin32View) >= 0 )
        v7 = this->GetMinWidth(
               &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::ChainInterfaces<IAppLayoutItemBuilder,IAppLayoutItem,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> >,
               pLayoutEnv,
               appsWidth);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spWin32View);
    }
  }
  return v7;
}
