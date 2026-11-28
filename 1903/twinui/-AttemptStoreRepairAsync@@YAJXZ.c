/*
 * XREFs of ?AttemptStoreRepairAsync@@YAJXZ @ 0x180128DF0
 * Callers:
 *     ?ActivateExtensionFailed@DesktopStoreRemediationHandler@@UEAAJJPEBGPEAUIServiceProvider@@@Z @ 0x18011F790 (-ActivateExtensionFailed@DesktopStoreRemediationHandler@@UEAAJJPEBGPEAUIServiceProvider@@@Z.c)
 *     ?MaybeShowIfCriticalError@CActivationErrorPopupHost@@UEAAJJKPEBGW4ACTIVATION_PHASE@@PEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z @ 0x180127060 (-MaybeShowIfCriticalError@CActivationErrorPopupHost@@UEAAJJKPEBGW4ACTIVATION_PHASE@@PEAW4ACTIVAT.c)
 *     ?TryLaunchStoreForLauncherAppState@CActivationStoreHelper@@UEAAJIJPEBG0@Z @ 0x180127A70 (-TryLaunchStoreForLauncherAppState@CActivationStoreHelper@@UEAAJIJPEBG0@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800689E4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$ActivateInstance@V?$ComPtr@UIAppInstallManager@InstallControl@Preview@Store@ApplicationModel@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIAppInstallManager@InstallControl@Preview@Store@ApplicationModel@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180128D48 (--$ActivateInstance@V-$ComPtr@UIAppInstallManager@InstallControl@Preview@Store@ApplicationModel@.c)
 */

__int64 __fastcall AttemptStoreRepairAsync()
{
  HRESULT v0; // eax
  unsigned int v1; // ebx
  Windows::ApplicationModel::Store::Preview::InstallControl::IAppInstallManager *ptr; // rbx
  HRESULT v3; // eax
  unsigned int v4; // edx
  unsigned int v5; // edi
  Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem *> *v6; // rbx
  HRESULT v7; // eax
  Windows::ApplicationModel::Store::Preview::InstallControl::IAppInstallItem *v8; // rbx
  const wchar_t *StringRawBuffer; // rax
  Windows::ApplicationModel::Store::Preview::InstallControl::IAppInstallManager *v10; // rbx
  __int64 v11; // r9
  HRESULT v12; // eax
  unsigned int v13; // edx
  BOOL bIgnoreCase; // [rsp+20h] [rbp-29h]
  Microsoft::WRL::Wrappers::HString itemProductId; // [rsp+40h] [rbp-9h] BYREF
  unsigned int count; // [rsp+48h] [rbp-1h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem *> > installItems; // [rsp+50h] [rbp+7h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem *> > asyncInstallOp; // [rsp+58h] [rbp+Fh] BYREF
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Store::Preview::InstallControl::IAppInstallItem> installItem; // [rsp+60h] [rbp+17h] BYREF
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Store::Preview::InstallControl::IAppInstallManager> appInstallManager; // [rsp+68h] [rbp+1Fh] BYREF
  Microsoft::WRL::Wrappers::HStringReference v22; // [rsp+70h] [rbp+27h] BYREF
  void *retaddr; // [rsp+A8h] [rbp+5Fh]

  appInstallManager.ptr_ = 0LL;
  v22.hstr_ = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v22,
    RuntimeClass_Windows_ApplicationModel_Store_Preview_InstallControl_AppInstallManager,
    0x48u,
    0x47u);
  v0 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::ApplicationModel::Store::Preview::InstallControl::IAppInstallManager>>(
         v22.hstr_,
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::ApplicationModel::Store::Preview::InstallControl::IAppInstallManager> >)&appInstallManager);
  v1 = v0;
  if ( v0 >= 0 )
  {
    installItems.ptr_ = 0LL;
    ptr = appInstallManager.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&installItems);
    v3 = ptr->get_AppInstallItems(ptr, &installItems.ptr_);
    v1 = v3;
    if ( v3 >= 0 )
    {
      v3 = installItems.ptr_->get_Size(installItems.ptr_, &count);
      v1 = v3;
      if ( v3 >= 0 )
      {
        installItem.ptr_ = 0LL;
        v5 = 0;
        itemProductId.hstr_ = 0LL;
        if ( count )
        {
          while ( 1 )
          {
            v6 = installItems.ptr_;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&installItem);
            v7 = v6->GetAt(v6, v5, &installItem.ptr_);
            v1 = v7;
            if ( v7 < 0 )
              break;
            v8 = installItem.ptr_;
            WindowsDeleteString(itemProductId.hstr_);
            itemProductId.hstr_ = 0LL;
            v7 = v8->get_ProductId(v8, &itemProductId.hstr_);
            v1 = v7;
            if ( v7 < 0 )
            {
              v13 = 48;
              goto LABEL_17;
            }
            StringRawBuffer = WindowsGetStringRawBuffer(itemProductId.hstr_, 0LL);
            if ( CompareStringOrdinal(StringRawBuffer, -1, L"9WZDNCRFJBMP", -1, 1) == 2 )
              goto LABEL_19;
            if ( ++v5 >= count )
              goto LABEL_13;
          }
          v13 = 47;
LABEL_17:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v13,
            "shell\\twinui\\activationerrorpopup\\lib\\storeremediationhelper.cpp",
            v7);
        }
        else
        {
LABEL_13:
          asyncInstallOp.ptr_ = 0LL;
          v10 = appInstallManager.ptr_;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&asyncInstallOp);
          v22.hstr_ = 0LL;
          Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v22, L"9WZDNCRFJBMP", 0xDu, 0xCu);
          LOBYTE(v11) = 1;
          LOBYTE(bIgnoreCase) = 1;
          v12 = v10->StartAppInstallAsync(v10, v22.hstr_, 0LL, v11, bIgnoreCase, &asyncInstallOp.ptr_);
          v1 = v12;
          if ( v12 >= 0 )
          {
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&asyncInstallOp);
LABEL_19:
            v1 = 0;
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              0x42u,
              "shell\\twinui\\activationerrorpopup\\lib\\storeremediationhelper.cpp",
              v12);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&asyncInstallOp);
          }
        }
        WindowsDeleteString(itemProductId.hstr_);
        itemProductId.hstr_ = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&installItem);
        goto LABEL_21;
      }
      v4 = 39;
    }
    else
    {
      v4 = 36;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v4,
      "shell\\twinui\\activationerrorpopup\\lib\\storeremediationhelper.cpp",
      v3);
LABEL_21:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&installItems);
    goto LABEL_22;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x21u,
    "shell\\twinui\\activationerrorpopup\\lib\\storeremediationhelper.cpp",
    v0);
LABEL_22:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&appInstallManager);
  return v1;
}
