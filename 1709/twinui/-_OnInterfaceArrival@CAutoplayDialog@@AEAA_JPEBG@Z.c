/*
 * XREFs of ?_OnInterfaceArrival@CAutoplayDialog@@AEAA_JPEBG@Z @ 0x1801C231C
 * Callers:
 *     ?WndProc@CAutoplayDialog@@MEAA_JI_K_J@Z @ 0x1801C1930 (-WndProc@CAutoplayDialog@@MEAA_JI_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?AddHandler@CAutoPlayHandlerChooser@@MEAAJPEAUIAutoplayHandler@@W4tag_GROUPIDS@@H@Z @ 0x1801B9900 (-AddHandler@CAutoPlayHandlerChooser@@MEAAJPEAUIAutoplayHandler@@W4tag_GROUPIDS@@H@Z.c)
 *     ?ShowBanner@CAutoPlayHandlerChooser@@MEAAXH@Z @ 0x1801BB810 (-ShowBanner@CAutoPlayHandlerChooser@@MEAAXH@Z.c)
 *     ?_TryAddRecommendedFromList@CAutoplayDialog@@AEAAXPEAUIAutoplayHandlerList@@@Z @ 0x1801C4294 (-_TryAddRecommendedFromList@CAutoplayDialog@@AEAAXPEAUIAutoplayHandlerList@@@Z.c)
 *     ?_TryShowUI@CAutoplayDialog@@EEAAJXZ @ 0x1801C43E0 (-_TryShowUI@CAutoplayDialog@@EEAAJXZ.c)
 *     WPP_SF_S @ 0x1801C4C24 (WPP_SF_S.c)
 */

__int64 __fastcall CAutoplayDialog::_OnInterfaceArrival(CAutoplayDialog *this, const wchar_t *pszDevicePath)
{
  int v4; // eax
  int i; // esi
  IAutoplayHandlerList *ptr; // rbx
  int v7; // eax
  IAutoplayDeviceHandler *pDeviceHandler; // [rsp+30h] [rbp-10h] BYREF
  wchar_t *pszHandlerID; // [rsp+38h] [rbp-8h] BYREF
  int cHandlers; // [rsp+60h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<IAutoplayHandlerList> spList; // [rsp+70h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<IAutoplayHandler> spHandler; // [rsp+78h] [rbp+38h] BYREF

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 68) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 65) >= 4u )
  {
    WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 7), 0x18u, WPP_26af0a934a583ec2e53c863b487b8ee1_Traceguids, pszDevicePath);
  }
  if ( !this->_pszDisplayObjectID
    && CoCreateInstance(
         &CLSID_AutoplayDeviceHandler,
         0LL,
         3u,
         &GUID_a74de05b_c901_4506_a161_7f66e5f908f9,
         (LPVOID *)&pDeviceHandler) >= 0 )
  {
    if ( pDeviceHandler->Initialize(pDeviceHandler, pszDevicePath) >= 0 )
    {
      spList.ptr_ = 0LL;
      if ( this->_fNewOptions )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spList);
        v4 = this->_pDeviceHandler->GetNewlyInstalledHandlerList(
               this->_pDeviceHandler,
               (IAutoplayHandlerList **)&spList);
      }
      else
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spList);
        v4 = pDeviceHandler->GetPromptHandlerList(pDeviceHandler, (IAutoplayHandlerList **)&spList);
      }
      if ( v4 >= 0 )
      {
        spList.ptr_->GetCount(spList.ptr_, &cHandlers);
        if ( cHandlers )
        {
          if ( this->_pszRecommendedApp && !this->_fNewOptions )
            CAutoplayDialog::_TryAddRecommendedFromList(this, spList.ptr_);
          spList.ptr_->GetCount(spList.ptr_, &cHandlers);
          for ( i = 0; i < cHandlers; ++i )
          {
            spHandler.ptr_ = 0LL;
            ptr = spList.ptr_;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spHandler);
            if ( ptr->GetAt(ptr, i, &spHandler.ptr_) >= 0 && spHandler.ptr_->GetID(spHandler.ptr_, &pszHandlerID) >= 0 )
            {
              v7 = StrCmpW(pszHandlerID, L"MSTakeNoAction");
              CAutoPlayHandlerChooser::AddHandler(
                this,
                spHandler.ptr_,
                (tag_GROUPIDS)(this->_fNewOptions != 0 ? GROUPID_NEWHANDLERS : GROUPID_OTHER),
                v7 == 0);
              CoTaskMemFree(pszHandlerID);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spHandler);
          }
          CAutoPlayHandlerChooser::ShowBanner(this, 1);
          CAutoplayDialog::_TryShowUI(this);
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spList);
    }
    pDeviceHandler->Release(pDeviceHandler);
  }
  return 1LL;
}
