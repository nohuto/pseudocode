/*
 * XREFs of ?_PopulateUIFromDeviceHandler@CAutoplayDialog@@AEAAJPEAUIAutoplayDeviceHandler@@@Z @ 0x1801C2E50
 * Callers:
 *     ?OnInitDialog@CAutoplayDialog@@MEAA_J_K_J@Z @ 0x1801BF6F0 (-OnInitDialog@CAutoplayDialog@@MEAA_J_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?AddHandlerGroup@CAutoPlayHandlerChooser@@MEAAJPEAUIAutoplayHandlerList@@PEAGW4tag_GROUPIDS@@@Z @ 0x1801B99D0 (-AddHandlerGroup@CAutoPlayHandlerChooser@@MEAAJPEAUIAutoplayHandlerList@@PEAGW4tag_GROUPIDS@@@Z.c)
 *     ?SelectHandler@CAutoPlayHandlerChooser@@MEAAJPEBG@Z @ 0x1801BB640 (-SelectHandler@CAutoPlayHandlerChooser@@MEAAJPEBG@Z.c)
 *     ?_CountGeneralHandlers@CAutoplayDialog@@AEAAXPEAUIAutoplayHandlerList@@@Z @ 0x1801C1CF0 (-_CountGeneralHandlers@CAutoplayDialog@@AEAAXPEAUIAutoplayHandlerList@@@Z.c)
 *     ?_TryAddRecommendedFromList@CAutoplayDialog@@AEAAXPEAUIAutoplayHandlerList@@@Z @ 0x1801C4294 (-_TryAddRecommendedFromList@CAutoplayDialog@@AEAAXPEAUIAutoplayHandlerList@@@Z.c)
 */

__int64 __fastcall CAutoplayDialog::_PopulateUIFromDeviceHandler(
        CAutoplayDialog *this,
        IAutoplayDeviceHandler *pDeviceHandler)
{
  int v4; // esi
  Microsoft::WRL::ComPtr<IAutoplayHandlerList> spList; // [rsp+38h] [rbp+10h] BYREF

  spList.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spList);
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
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spList);
  return (unsigned int)v4;
}
