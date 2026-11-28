/*
 * XREFs of ?_CheckForNewHandlers@CAutoplayDialog@@AEAAJH@Z @ 0x180176DBC
 * Callers:
 *     ?OnInitDialog@CAutoplayDialog@@MEAA_J_K_J@Z @ 0x180174530 (-OnInitDialog@CAutoplayDialog@@MEAA_J_K_J@Z.c)
 *     ?_OnSniffComplete@CAutoplayDialog@@AEAA_JK@Z @ 0x180177994 (-_OnSniffComplete@CAutoplayDialog@@AEAA_JK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?AppendID@CAutoPlayHandlerChooser@@MEAAJPEBGK@Z @ 0x18016E1B0 (-AppendID@CAutoPlayHandlerChooser@@MEAAJPEBGK@Z.c)
 *     ?SelectHandler@CAutoPlayHandlerChooser@@MEAAJPEBG@Z @ 0x18016FE40 (-SelectHandler@CAutoPlayHandlerChooser@@MEAAJPEBG@Z.c)
 *     ?ShowNewHandlerChoiceText@CAutoPlayHandlerChooser@@MEAAXHKH@Z @ 0x180170180 (-ShowNewHandlerChoiceText@CAutoPlayHandlerChooser@@MEAAXHKH@Z.c)
 *     ?ShowTimeout@CAutoPlayHandlerChooser@@IEAAXHH@Z @ 0x1801705DC (-ShowTimeout@CAutoPlayHandlerChooser@@IEAAXHH@Z.c)
 *     ?_PopulateUIFromNewHandlerList@CAutoplayDialog@@AEAAJPEAUIAutoplayHandlerList@@@Z @ 0x18017829C (-_PopulateUIFromNewHandlerList@CAutoplayDialog@@AEAAJPEAUIAutoplayHandlerList@@@Z.c)
 *     ?_TryShowUI@CAutoplayDialog@@EEAAJXZ @ 0x1801798D0 (-_TryShowUI@CAutoplayDialog@@EEAAJXZ.c)
 */

__int64 __fastcall CAutoplayDialog::_CheckForNewHandlers(CAutoplayDialog *this, int fIsVolumeAutoplay)
{
  int v2; // edi
  int v5; // eax
  const wchar_t *v6; // rsi
  int v7; // eax
  IAutoplayHandlerList *ptr; // rdx
  unsigned int dwContentType; // r8d
  HRESULT v10; // eax
  int cNewHandlers; // [rsp+50h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IAutoplayHandlerList> spList; // [rsp+60h] [rbp+18h] BYREF

  v2 = 1;
  if ( !this->_fSkipNewHandlerChecks )
  {
    v5 = -this->_fProximityVolume;
    spList.ptr_ = 0LL;
    v6 = (const wchar_t *)((unsigned __int64)L"ProximityAlternate" & -(__int64)(v5 != 0));
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spList);
    if ( fIsVolumeAutoplay )
      v7 = this->_pContentHandler->GetNewlyInstalledHandlerList(
             this->_pContentHandler,
             v6,
             (IAutoplayHandlerList **)&spList);
    else
      v7 = this->_pDeviceHandler->GetNewlyInstalledHandlerList(this->_pDeviceHandler, (IAutoplayHandlerList **)&spList);
    v2 = v7;
    if ( v7 >= 0 )
    {
      v2 = spList.ptr_->GetCount(spList.ptr_, &cNewHandlers);
      if ( v2 >= 0 )
      {
        v2 = 1;
        if ( cNewHandlers > 0 )
        {
          ptr = spList.ptr_;
          this->_fNewOptions = 1;
          v2 = CAutoplayDialog::_PopulateUIFromNewHandlerList(this, ptr);
          if ( v2 >= 0 )
          {
            dwContentType = this->_dwContentType;
            this->_fOptions = this->_fOptions & 0xFFFFFFF3 | 4;
            CAutoPlayHandlerChooser::AppendID(this, g_rgScenarioElements[6], dwContentType);
            CAutoPlayHandlerChooser::ShowTimeout(this, 0, 1);
            CAutoPlayHandlerChooser::ShowNewHandlerChoiceText(this, 1, this->_dwContentType, fIsVolumeAutoplay);
            v10 = CAutoplayDialog::_TryShowUI(this);
            if ( (int)(v10 + 0x80000000) < 0 || v10 == -2147024713 )
            {
              if ( fIsVolumeAutoplay )
              {
                this->_pContentHandler->SetDefaultHandler(this->_pContentHandler, AUTOPLAY_DT_HARD, 0LL, v6);
                this->_pContentHandler->SetDefaultHandler(
                  this->_pContentHandler,
                  AUTOPLAY_DT_HARD,
                  this->_pszInvokeHandler,
                  v6);
              }
              else
              {
                this->_pDeviceHandler->SetDefaultHandler(this->_pDeviceHandler, AUTOPLAY_DT_HARD, 0LL);
                this->_pDeviceHandler->SetDefaultHandler(
                  this->_pDeviceHandler,
                  AUTOPLAY_DT_HARD,
                  this->_pszInvokeHandler);
              }
            }
            CAutoPlayHandlerChooser::SelectHandler(this, this->_pszInvokeHandler);
            CoTaskMemFree(this->_pszInvokeHandler);
            this->_pszInvokeHandler = 0LL;
            v2 = 0;
          }
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spList);
  }
  return (unsigned int)v2;
}
