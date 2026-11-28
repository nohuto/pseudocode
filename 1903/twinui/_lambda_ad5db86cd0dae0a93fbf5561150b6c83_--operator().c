/*
 * XREFs of _lambda_ad5db86cd0dae0a93fbf5561150b6c83_::operator() @ 0x180196B48
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ba98ceaed7109978f99491ae90da30f2___::Run @ 0x180197B40 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_ba98ceaed7109978f99491ae90da30f2___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800689E4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_ad5db86cd0dae0a93fbf5561150b6c83_::operator()(
        IUnknown *punkSite,
        IUnknown *hwndApp,
        HWND__ *a3)
{
  HSTRING__ *hstr; // rbx
  HRESULT ActivationFactory; // eax
  unsigned int v7; // ebx
  HRESULT v8; // eax
  int Service; // eax
  Windows::Internal::Shell::Experience::IShellExperienceManagerFactory *ptr; // rbx
  HRESULT v11; // eax
  HRESULT v12; // eax
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::Experience::ISharePickerExperienceManager> spSharePickerExperienceManager; // [rsp+20h] [rbp-50h] BYREF
  Microsoft::WRL::ComPtr<IInspectable> spExperienceManager; // [rsp+28h] [rbp-48h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::Experience::IShellExperienceManagerFactory> spFactory; // [rsp+30h] [rbp-40h] BYREF
  Microsoft::WRL::ComPtr<IDataTransferManagerInterop> spDataTransferManagerInterop; // [rsp+38h] [rbp-38h] BYREF
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::DataTransfer::IDataTransferManagerStatics> spDataTransferManager; // [rsp+40h] [rbp-30h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v19; // [rsp+48h] [rbp-28h] BYREF
  void *retaddr; // [rsp+88h] [rbp+18h]

  spDataTransferManager.ptr_ = 0LL;
  v19.hstr_ = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v19,
    RuntimeClass_Windows_ApplicationModel_DataTransfer_DataTransferManager,
    0x3Au,
    0x39u);
  hstr = v19.hstr_;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spDataTransferManager);
  ActivationFactory = RoGetActivationFactory(hstr, &GUID_a9da01aa_e00e_4cfe_aa44_2dd932dca3d8, &spDataTransferManager);
  v7 = ActivationFactory;
  if ( ActivationFactory >= 0 )
  {
    spDataTransferManagerInterop.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spDataTransferManagerInterop);
    v8 = spDataTransferManager.ptr_->QueryInterface(
           spDataTransferManager.ptr_,
           &GUID_3a3dcd6c_3eab_43dc_bcde_45671ce800c8,
           (void **)&spDataTransferManagerInterop);
    v7 = v8;
    if ( v8 >= 0 )
    {
      v7 = spDataTransferManagerInterop.ptr_->ShowShareUIForWindow(spDataTransferManagerInterop.ptr_, a3);
      if ( v7 == -2147024891 )
      {
        spFactory.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spFactory);
        Service = IUnknown_QueryService(
                    hwndApp,
                    &GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5,
                    &GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5,
                    (void **)&spFactory.ptr_);
        v7 = Service;
        if ( Service >= 0 )
        {
          spExperienceManager.ptr_ = 0LL;
          ptr = spFactory.ptr_;
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spExperienceManager);
          v19.hstr_ = 0LL;
          Microsoft::WRL::Wrappers::HStringReference::CreateReference(
            &v19,
            L"Windows.Internal.ShellExperience.SharePicker",
            0x2Du,
            0x2Cu);
          v11 = ptr->GetExperienceManager(ptr, v19.hstr_, &spExperienceManager.ptr_);
          v7 = v11;
          if ( v11 >= 0 )
          {
            spSharePickerExperienceManager.ptr_ = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spSharePickerExperienceManager);
            v12 = spExperienceManager.ptr_->QueryInterface(
                    spExperienceManager.ptr_,
                    &GUID_0a57aff4_7ba4_49bf_88f0_b60d42d40a78,
                    (void **)&spSharePickerExperienceManager);
            v7 = v12;
            if ( v12 >= 0
              && (v12 = spSharePickerExperienceManager.ptr_->ShowErrorMessage(
                          spSharePickerExperienceManager.ptr_,
                          (unsigned __int64)a3),
                  v7 = v12,
                  v12 >= 0) )
            {
              v7 = 0;
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                0x8Cu,
                "shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
                v12);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spSharePickerExperienceManager);
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              0x8Cu,
              "shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
              v11);
          }
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spExperienceManager);
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            0x8Cu,
            "shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
            Service);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spFactory);
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(retaddr, 0x8Cu, "shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp", v8);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spDataTransferManagerInterop);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x8Cu,
      "shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
      ActivationFactory);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spDataTransferManager);
  return v7;
}
