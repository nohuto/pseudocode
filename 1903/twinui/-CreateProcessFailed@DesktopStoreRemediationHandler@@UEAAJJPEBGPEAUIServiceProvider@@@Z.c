/*
 * XREFs of ?CreateProcessFailed@DesktopStoreRemediationHandler@@UEAAJJPEBGPEAUIServiceProvider@@@Z @ 0x18011FCB0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800689E4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UILauncherStatics@System@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UILauncherStatics@System@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800A687C (--$GetActivationFactory@V-$ComPtr@UILauncherStatics@System@Windows@@@WRL@Microsoft@@@Foundation@.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800A6CB4 (--$GetActivationFactory@V-$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@.c)
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@_N@Foundation@Windows@@U?$IAsyncOperation@_N@23@@@YAJPEAU?$IAsyncOperation@_N@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x1800AB718 (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@_N@Foundation@Windows@@U-$IAsyncOperatio.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?ShouldLaunchStoreForError@@YA_NJ@Z @ 0x180120030 (-ShouldLaunchStoreForError@@YA_NJ@Z.c)
 *     ?MaybeShowActivationErrorPopupIfCritical@@YAJJW4PackageOrigin@@PEBGW4ACTIVATION_PHASE@@PEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z @ 0x180412980 (-MaybeShowActivationErrorPopupIfCritical@@YAJJW4PackageOrigin@@PEBGW4ACTIVATION_PHASE@@PEAW4ACTI.c)
 */

__int64 __fastcall DesktopStoreRemediationHandler::CreateProcessFailed(
        DesktopStoreRemediationHandler *this,
        HRESULT result,
        const wchar_t *appPath,
        IServiceProvider *__formal)
{
  HRESULT v4; // eax
  HRESULT v5; // ebx
  HRESULT v6; // eax
  IImmersiveWindowManager *ptr; // rbx
  HRESULT v8; // eax
  HRESULT v9; // eax
  Windows::Foundation::IUriRuntimeClassFactory *v10; // rbx
  Windows::Foundation::IUriRuntimeClass *v11; // rdi
  void *v12; // r8
  Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<bool> > asyncOperation; // [rsp+38h] [rbp-9h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClass> uri; // [rsp+40h] [rbp-1h] BYREF
  Microsoft::WRL::ComPtr<Windows::System::ILauncherStatics> storeLauncher; // [rsp+48h] [rbp+7h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClassFactory> uriFactory; // [rsp+50h] [rbp+Fh] BYREF
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> dismissMethod; // [rsp+58h] [rbp+17h] BYREF
  int v19; // [rsp+60h] [rbp+1Fh] BYREF
  Microsoft::WRL::Wrappers::HStringReference v20; // [rsp+68h] [rbp+27h] BYREF
  void *retaddr; // [rsp+A0h] [rbp+5Fh]

  v19 = 0;
  v4 = MaybeShowActivationErrorPopupIfCritical(
         result,
         PackageOrigin_Unknown,
         appPath,
         APF_NONE,
         (ACTIVATIONERROR_DISMISS_METHOD *)&v19);
  v5 = v4;
  if ( v4 < 0 && ShouldLaunchStoreForError(v4) )
  {
    dismissMethod.ptr_ = 0LL;
    v20.hstr_ = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v20, RuntimeClass_Windows_Foundation_Uri, 0x17u, 0x16u);
    v6 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClassFactory>>(
           v20.hstr_,
           (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClassFactory> >)&dismissMethod);
    v5 = v6;
    if ( v6 >= 0 )
    {
      storeLauncher.ptr_ = 0LL;
      ptr = dismissMethod.ptr_;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&storeLauncher);
      v20.hstr_ = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        &v20,
        L"ms-windows-store://pdp/?productid=BF712690PL0G",
        0x2Fu,
        0x2Eu);
      v8 = ((__int64 (__fastcall *)(IImmersiveWindowManager *, HSTRING__ *, Microsoft::WRL::ComPtr<Windows::System::ILauncherStatics> *))ptr->__vftable[1].AddRef)(
             ptr,
             v20.hstr_,
             &storeLauncher);
      v5 = v8;
      if ( v8 >= 0 )
      {
        uriFactory.ptr_ = 0LL;
        v20.hstr_ = 0LL;
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(
          &v20,
          RuntimeClass_Windows_System_Launcher,
          0x18u,
          0x17u);
        v9 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::System::ILauncherStatics>>(
               v20.hstr_,
               (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::System::ILauncherStatics> >)&uriFactory);
        v5 = v9;
        if ( v9 >= 0 )
        {
          uri.ptr_ = 0LL;
          v10 = uriFactory.ptr_;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&uri);
          v10->__vftable[1].QueryInterface(v10, (const _GUID *)storeLauncher.ptr_, (void **)&uri.ptr_);
          v11 = uri.ptr_;
          LOBYTE(asyncOperation.ptr_) = 0;
          v5 = WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<bool>,Windows::Foundation::IAsyncOperation<bool>>(
                 (Windows::Foundation::IAsyncOperation<bool> *)uri.ptr_,
                 8u,
                 v12);
          if ( v5 < 0 || (v5 = v11->get_Domain(v11, (HSTRING__ **)&asyncOperation), v5 < 0) )
            wil::details::in1diag3::Return_Hr(
              retaddr,
              0x108u,
              "shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
              v5);
          else
            v5 = 0;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&uri);
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            0x101u,
            "shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
            v9);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&uriFactory);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0xFEu,
          "shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
          v8);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&storeLauncher);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0xFAu,
        "shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
        v6);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&dismissMethod);
  }
  return (unsigned int)v5;
}
