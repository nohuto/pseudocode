/*
 * XREFs of ?LaunchStore@StorePopup@@YAJPEBG@Z @ 0x1803E6ECC
 * Callers:
 *     ?HandleDialogInput@StorePopup@@YAJIPEBG@Z @ 0x1803E6E6C (-HandleDialogInput@StorePopup@@YAJIPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800534AC (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180064C70 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800689E4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UILauncherStatics@System@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UILauncherStatics@System@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800A687C (--$GetActivationFactory@V-$ComPtr@UILauncherStatics@System@Windows@@@WRL@Microsoft@@@Foundation@.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800A6CB4 (--$GetActivationFactory@V-$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@.c)
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@_N@Foundation@Windows@@U?$IAsyncOperation@_N@23@@@YAJPEAU?$IAsyncOperation@_N@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x1800AB718 (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@_N@Foundation@Windows@@U-$IAsyncOperatio.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$?0$0BAE@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEAY0BAE@G@Z @ 0x1801CD9EC (--$-0$0BAE@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEAY0BAE@G@Z.c)
 */

__int64 __fastcall StorePopup::LaunchStore(const wchar_t *packageFamilyName)
{
  HRESULT v2; // eax
  unsigned int v3; // ebx
  unsigned int v4; // edx
  Windows::Foundation::IUriRuntimeClassFactory *v5; // rbx
  Microsoft::WRL::Details::Dummy v6; // r8
  __int64 v7; // rax
  Windows::Foundation::IUriRuntimeClassFactory *ptr; // rbx
  __int64 v9; // rax
  Windows::System::ILauncherStatics *v10; // rbx
  void *v11; // r8
  Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClass> spUri; // [rsp+20h] [rbp-E0h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<bool> > spLaunchStoreOperation; // [rsp+28h] [rbp-D8h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClassFactory> spUriFactory; // [rsp+30h] [rbp-D0h] BYREF
  Microsoft::WRL::ComPtr<Windows::System::ILauncherStatics> spLauncherStatics; // [rsp+38h] [rbp-C8h] BYREF
  const wchar_t *STORE_SETTINGS_PROTOCOL_LINK; // [rsp+40h] [rbp-C0h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v18; // [rsp+48h] [rbp-B8h] BYREF
  wchar_t pszDest[114]; // [rsp+70h] [rbp-90h] BYREF
  void *retaddr; // [rsp+178h] [rbp+78h]

  spUriFactory.ptr_ = 0LL;
  spUri.ptr_ = 0LL;
  spLaunchStoreOperation.ptr_ = 0LL;
  spLauncherStatics.ptr_ = 0LL;
  v18.hstr_ = 0LL;
  STORE_SETTINGS_PROTOCOL_LINK = L"ms-windows-store://settings/";
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v18, RuntimeClass_Windows_Foundation_Uri, 0x17u, 0x16u);
  v2 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClassFactory>>(
         v18.hstr_,
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClassFactory> >)&spUriFactory);
  v3 = v2;
  if ( v2 >= 0 )
  {
    if ( packageFamilyName )
    {
      v2 = StringCchPrintfW(pszDest, 0x72uLL, (wchar_t *)L"ms-windows-store://pdp/?PFN=%s", packageFamilyName);
      v3 = v2;
      if ( v2 < 0 )
      {
        v4 = 164;
        goto LABEL_16;
      }
      ptr = spUriFactory.ptr_;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spUri);
      Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v18, (wchar_t (*)[114])pszDest);
      v2 = ptr->CreateUri(ptr, *(HSTRING__ **)(v9 + 24), &spUri.ptr_);
      v3 = v2;
      if ( v2 < 0 )
      {
        v4 = 165;
        goto LABEL_16;
      }
    }
    else
    {
      v5 = spUriFactory.ptr_;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spUri);
      Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v18, &STORE_SETTINGS_PROTOCOL_LINK, v6);
      v2 = v5->CreateUri(v5, *(HSTRING__ **)(v7 + 24), &spUri.ptr_);
      v3 = v2;
      if ( v2 < 0 )
      {
        v4 = 157;
        goto LABEL_16;
      }
    }
    v18.hstr_ = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &v18,
      RuntimeClass_Windows_System_Launcher,
      0x18u,
      0x17u);
    v2 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::System::ILauncherStatics>>(
           v18.hstr_,
           (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::System::ILauncherStatics> >)&spLauncherStatics);
    v3 = v2;
    if ( v2 >= 0 )
    {
      v10 = spLauncherStatics.ptr_;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spLaunchStoreOperation);
      v2 = v10->LaunchUriAsync(v10, spUri.ptr_, &spLaunchStoreOperation.ptr_);
      v3 = v2;
      if ( v2 >= 0 )
      {
        v2 = WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<bool>,Windows::Foundation::IAsyncOperation<bool>>(
               spLaunchStoreOperation.ptr_,
               8u,
               v11);
        v3 = v2;
        if ( v2 >= 0 )
        {
          v3 = 0;
          goto LABEL_18;
        }
        v4 = 170;
      }
      else
      {
        v4 = 169;
      }
    }
    else
    {
      v4 = 168;
    }
  }
  else
  {
    v4 = 152;
  }
LABEL_16:
  wil::details::in1diag3::Return_Hr(retaddr, v4, "shell\\twinui\\storefronthelper\\lib\\storepopup.cpp", v2);
LABEL_18:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spLauncherStatics);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spLaunchStoreOperation);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spUri);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spUriFactory);
  return v3;
}
