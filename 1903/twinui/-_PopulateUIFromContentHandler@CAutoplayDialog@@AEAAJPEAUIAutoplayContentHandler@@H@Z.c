/*
 * XREFs of ?_PopulateUIFromContentHandler@CAutoplayDialog@@AEAAJPEAUIAutoplayContentHandler@@H@Z @ 0x180177F50
 * Callers:
 *     ?OnInitDialog@CAutoplayDialog@@MEAA_J_K_J@Z @ 0x180174530 (-OnInitDialog@CAutoplayDialog@@MEAA_J_K_J@Z.c)
 *     ?_OnNewContentType@CAutoplayDialog@@AEAA_JK@Z @ 0x180177858 (-_OnNewContentType@CAutoplayDialog@@AEAA_JK@Z.c)
 *     ?_PopulateUIFromContentType@CAutoplayDialog@@AEAAJK@Z @ 0x180178108 (-_PopulateUIFromContentType@CAutoplayDialog@@AEAAJK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?AddHandlerGroup@CAutoPlayHandlerChooser@@MEAAJPEAUIAutoplayHandlerList@@PEAGW4tag_GROUPIDS@@@Z @ 0x18016DE30 (-AddHandlerGroup@CAutoPlayHandlerChooser@@MEAAJPEAUIAutoplayHandlerList@@PEAGW4tag_GROUPIDS@@@Z.c)
 *     ?ShowOtherChoicesHeader@CAutoPlayHandlerChooser@@MEAAXXZ @ 0x180170350 (-ShowOtherChoicesHeader@CAutoPlayHandlerChooser@@MEAAXXZ.c)
 *     WPP_SF_ @ 0x1801726E4 (WPP_SF_.c)
 *     ?_CountGeneralHandlers@CAutoplayDialog@@AEAAXPEAUIAutoplayHandlerList@@@Z @ 0x180176FD4 (-_CountGeneralHandlers@CAutoplayDialog@@AEAAXPEAUIAutoplayHandlerList@@@Z.c)
 *     ?_TryAddRecommendedFromList@CAutoplayDialog@@AEAAXPEAUIAutoplayHandlerList@@@Z @ 0x18017978C (-_TryAddRecommendedFromList@CAutoplayDialog@@AEAAXPEAUIAutoplayHandlerList@@@Z.c)
 *     SHFormatResMessageArgAlloc @ 0x18041FFB8 (SHFormatResMessageArgAlloc.c)
 */

__int64 __fastcall CAutoplayDialog::_PopulateUIFromContentHandler(
        CAutoplayDialog *this,
        IAutoplayContentHandler *pContentHandler,
        int fEnhanced)
{
  int v6; // ebx
  tag_GROUPIDS v7; // esi
  Microsoft::WRL::ComPtr<IAutoplayHandlerList> spList; // [rsp+20h] [rbp-10h] BYREF
  unsigned int dwContentType; // [rsp+68h] [rbp+38h] BYREF
  wchar_t *pszGroupLabel; // [rsp+78h] [rbp+48h] BYREF

  spList.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spList);
  v6 = pContentHandler->GetPromptHandlerList(pContentHandler, (IAutoplayHandlerList **)&spList);
  if ( v6 >= 0 )
  {
    v7 = GROUPID_OTHER;
    if ( (this->_dwContentType & 0x20CE) != 0
      && (this->_dwContentType & 0xFFFFDF31) == 0
      && spList.ptr_->GetIndex(spList.ptr_, L"MSOpenFolder", (int *)&pszGroupLabel) >= 0
      && spList.ptr_->Remove(spList.ptr_, (int)pszGroupLabel) >= 0
      && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 68) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 65) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 7), 0x14u, WPP_973476c37d4f31b82a4ca6e8afadece6_Traceguids);
    }
    if ( this->_pszRecommendedApp )
      CAutoplayDialog::_TryAddRecommendedFromList(this, spList.ptr_);
    v6 = pContentHandler->GetType(pContentHandler, &dwContentType);
    if ( v6 >= 0 )
    {
      pszGroupLabel = 0LL;
      if ( (dwContentType & 1) != 0 )
      {
        this->_fOptions |= 8u;
        v7 = GROUPID_AUTORUN;
        CAutoPlayHandlerChooser::ShowOtherChoicesHeader(this);
        v6 = SHFormatResMessageArgAlloc((HINSTANCE__ *)&CLSID_OpenControlPanel, (fEnhanced != 0) + 9926, &pszGroupLabel);
      }
      else if ( (dwContentType & 0x8000) != 0 )
      {
        v7 = GROUPID_GENERAL;
      }
      if ( v6 >= 0 )
      {
        v6 = CAutoPlayHandlerChooser::AddHandlerGroup(this, spList.ptr_, pszGroupLabel, v7);
        if ( v6 >= 0 && (dwContentType & 0x8000) != 0 )
          CAutoplayDialog::_CountGeneralHandlers(this, spList.ptr_);
      }
      LocalFree(pszGroupLabel);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spList);
  return (unsigned int)v6;
}
