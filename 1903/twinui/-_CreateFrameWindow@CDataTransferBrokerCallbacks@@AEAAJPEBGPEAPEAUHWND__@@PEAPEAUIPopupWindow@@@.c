/*
 * XREFs of ?_CreateFrameWindow@CDataTransferBrokerCallbacks@@AEAAJPEBGPEAPEAUHWND__@@PEAPEAUIPopupWindow@@@Z @ 0x18038B0A8
 * Callers:
 *     ?ActivateSharingTarget@CDataTransferBrokerCallbacks@@UEAAJPEAU_GUID@@PEAUSHARING_ACTIVATION_INFO@@PEAUIInspectable@@@Z @ 0x180388A70 (-ActivateSharingTarget@CDataTransferBrokerCallbacks@@UEAAJPEAU_GUID@@PEAUSHARING_ACTIVATION_INFO.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?DebugStringPopupHwnd@@YAPEBDAEAV?$com_ptr_t@UIAgileReference@@Uerr_returncode_policy@wil@@@wil@@@Z @ 0x18038938C (-DebugStringPopupHwnd@@YAPEBDAEAV-$com_ptr_t@UIAgileReference@@Uerr_returncode_policy@wil@@@wil@.c)
 *     WPP_SF_qdsq @ 0x18038B738 (WPP_SF_qdsq.c)
 */

__int64 __fastcall CDataTransferBrokerCallbacks::_CreateFrameWindow(
        CDataTransferBrokerCallbacks *this,
        const wchar_t *pszAppId,
        HWND__ **phwndFrame,
        IPopupWindow **ppPopupWindow)
{
  HRESULT Instance; // ebx
  IPopupWindowFactory *ptr; // rbx
  IAgileReference *m_ptr; // rcx
  HRESULT v11; // eax
  IPopupBase *v12; // rdx
  IPopupWindow *v13; // rax
  char *Logger; // rax
  unsigned __int16 v15; // dx
  const _GUID *v16; // r8
  Microsoft::WRL::ComPtr<IPopupWindowFactory> spCharmWindowFactory; // [rsp+40h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<IOleWindow> spOleWindow; // [rsp+48h] [rbp-18h] BYREF
  Microsoft::WRL::ComPtr<IShellItem2> spsiApp; // [rsp+50h] [rbp-10h] BYREF
  Microsoft::WRL::ComPtr<IPopupWindow> spTargetPopupWindow; // [rsp+A0h] [rbp+40h] BYREF
  Microsoft::WRL::ComPtr<IPopupBase> spPopupBase; // [rsp+A8h] [rbp+48h] BYREF

  *phwndFrame = 0LL;
  *ppPopupWindow = 0LL;
  spCharmWindowFactory.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spCharmWindowFactory);
  Instance = CoCreateInstance(
               &CLSID_PopupWindowFactory,
               0LL,
               1u,
               &GUID_6a0017fe_df25_46eb_8a96_38df889cb5b1,
               (LPVOID *)&spCharmWindowFactory.ptr_);
  if ( Instance >= 0 )
  {
    Instance = spCharmWindowFactory.ptr_->SetOptions(
                 spCharmWindowFactory.ptr_,
                 POPUP_OPTIONS_AUTO_INVOKE_KEYBOARD|POPUP_OPTIONS_LIGHT_DISMISS_IHM);
    if ( Instance >= 0 )
    {
      spsiApp.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spsiApp);
      Instance = SHCreateItemInKnownFolder(
                   &FOLDERID_AppsFolder,
                   0x4000u,
                   pszAppId,
                   &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                   (void **)&spsiApp.ptr_);
      if ( Instance >= 0 )
      {
        spTargetPopupWindow.ptr_ = 0LL;
        ptr = spCharmWindowFactory.ptr_;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spTargetPopupWindow);
        Instance = ptr->CreateCharmWindowForApp(ptr, CHARMS_SIZE_WIDE, spsiApp.ptr_, &spTargetPopupWindow.ptr_);
        if ( Instance >= 0 )
        {
          spOleWindow.ptr_ = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spOleWindow);
          Instance = spTargetPopupWindow.ptr_->QueryInterface(
                       spTargetPopupWindow.ptr_,
                       &GUID_00000114_0000_0000_c000_000000000046,
                       (void **)&spOleWindow);
          if ( Instance >= 0 )
          {
            Instance = spOleWindow.ptr_->GetWindow(spOleWindow.ptr_, phwndFrame);
            if ( Instance >= 0 )
            {
              spPopupBase.ptr_ = 0LL;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spPopupBase);
              m_ptr = this->_spAgilePopupWindowShareUI.m_ptr;
              if ( m_ptr )
              {
                v11 = m_ptr->Resolve(m_ptr, &GUID_4c747ac4_149c_46f6_b313_3f25e22ef67e, (void **)&spPopupBase.ptr_);
                v12 = spPopupBase.ptr_;
                Instance = v11;
              }
              else
              {
                v12 = 0LL;
                spPopupBase.ptr_ = 0LL;
                Instance = 0;
              }
              if ( Instance >= 0 )
              {
                Instance = spTargetPopupWindow.ptr_->SetPreviousPopup(spTargetPopupWindow.ptr_, v12);
                if ( Instance >= 0 )
                {
                  Instance = spTargetPopupWindow.ptr_->Show(spTargetPopupWindow.ptr_);
                  if ( Instance >= 0 )
                  {
                    v13 = spTargetPopupWindow.ptr_;
                    spTargetPopupWindow.ptr_ = 0LL;
                    *ppPopupWindow = v13;
                  }
                }
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spPopupBase);
            }
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spOleWindow);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spTargetPopupWindow);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spsiApp);
    }
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    Logger = DebugStringPopupHwnd(&this->_spAgilePopupWindowShareUI);
    WPP_SF_qdsq(*((_QWORD *)WPP_GLOBAL_Control + 12), v15, v16, this, Instance, Logger, *phwndFrame);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spCharmWindowFactory);
  return (unsigned int)Instance;
}
