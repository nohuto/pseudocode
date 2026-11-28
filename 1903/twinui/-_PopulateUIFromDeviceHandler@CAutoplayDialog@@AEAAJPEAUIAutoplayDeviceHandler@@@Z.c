/*
 * XREFs of ?_PopulateUIFromDeviceHandler@CAutoplayDialog@@AEAAJPEAUIAutoplayDeviceHandler@@@Z @ 0x1801781CC
 * Callers:
 *     ?OnInitDialog@CAutoplayDialog@@MEAA_J_K_J@Z @ 0x180174530 (-OnInitDialog@CAutoplayDialog@@MEAA_J_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?AddHandlerGroup@CAutoPlayHandlerChooser@@MEAAJPEAUIAutoplayHandlerList@@PEAGW4tag_GROUPIDS@@@Z @ 0x18016DE30 (-AddHandlerGroup@CAutoPlayHandlerChooser@@MEAAJPEAUIAutoplayHandlerList@@PEAGW4tag_GROUPIDS@@@Z.c)
 *     ?SelectHandler@CAutoPlayHandlerChooser@@MEAAJPEBG@Z @ 0x18016FE40 (-SelectHandler@CAutoPlayHandlerChooser@@MEAAJPEBG@Z.c)
 *     ?_CountGeneralHandlers@CAutoplayDialog@@AEAAXPEAUIAutoplayHandlerList@@@Z @ 0x180176FD4 (-_CountGeneralHandlers@CAutoplayDialog@@AEAAXPEAUIAutoplayHandlerList@@@Z.c)
 *     ?_TryAddRecommendedFromList@CAutoplayDialog@@AEAAXPEAUIAutoplayHandlerList@@@Z @ 0x18017978C (-_TryAddRecommendedFromList@CAutoplayDialog@@AEAAXPEAUIAutoplayHandlerList@@@Z.c)
 */

__int64 __fastcall CAutoplayDialog::_PopulateUIFromDeviceHandler(
        CAutoplayDialog *this,
        IAutoplayDeviceHandler *pDeviceHandler)
{
  int v4; // esi
  Microsoft::WRL::ComPtr<IAutoplayHandlerList> spList; // [rsp+38h] [rbp+10h] BYREF

  spList.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spList);
  v4 = pDeviceHandler->GetPromptHandlerList(pDeviceHandler, (IAutoplayHandlerList **)&spList);
  if ( v4 >= 0 )
  {
    if ( this->_pszRecommendedApp )
      CAutoplayDialog::_TryAddRecommendedFromList(this, spList.ptr_);
    v4 = CAutoPlayHandlerChooser::AddHandlerGroup(this, spList.ptr_, 0LL, GROUPID_OTHER);
    if ( v4 >= 0 )
    {
      CAutoplayDialog::_CountGeneralHandlers(this, spList.ptr_);
      pDeviceHandler->GetDefaultHandler(pDeviceHandler, AUTOPLAY_DT_SOFT, &this->_pszDefaultSelection);
      CAutoPlayHandlerChooser::SelectHandler(this, this->_pszDefaultSelection);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spList);
  return (unsigned int)v4;
}
