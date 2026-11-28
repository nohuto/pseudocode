/*
 * XREFs of ?LaunchGameOverlayWithUri@BroadcastDVRComponent@@AEAAJVStringReference@Internal@Windows@@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Z @ 0x1800A6564
 * Callers:
 *     ?NotifyGameBarToUpdateKGL@BroadcastDVRComponent@@AEAAJXZ @ 0x1800A6B24 (-NotifyGameBarToUpdateKGL@BroadcastDVRComponent@@AEAAJXZ.c)
 *     ?LaunchGameOverlayWithStartupTipsFlag@BroadcastDVRComponent@@AEAAJPEAUHWND__@@PEAUBroadcastDVRActiveAppInfo@@@Z @ 0x18018292C (-LaunchGameOverlayWithStartupTipsFlag@BroadcastDVRComponent@@AEAAJPEAUHWND__@@PEAUBroadcastDVRAc.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x180036DC4 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$ActivateInstance@V?$ComPtr@UILauncherOptions@System@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UILauncherOptions@System@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800A5E2C (--$ActivateInstance@V-$ComPtr@UILauncherOptions@System@Windows@@@WRL@Microsoft@@@Foundation@Wind.c)
 *     ??$As@UILauncherOptions2@System@Windows@@@?$ComPtr@UILauncherOptions@System@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UILauncherOptions2@System@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800A6520 (--$As@UILauncherOptions2@System@Windows@@@-$ComPtr@UILauncherOptions@System@Windows@@@WRL@Micros.c)
 *     ??$?0$0BP@@StringReference@Internal@Windows@@QEAA@AEAY0BP@$$CBG@Z @ 0x1800A6770 (--$-0$0BP@@StringReference@Internal@Windows@@QEAA@AEAY0BP@$$CBG@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UILauncherStatics@System@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UILauncherStatics@System@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800A687C (--$GetActivationFactory@V-$ComPtr@UILauncherStatics@System@Windows@@@WRL@Microsoft@@@Foundation@.c)
 *     ??$?0$0BI@@StringReference@Internal@Windows@@QEAA@AEAY0BI@$$CBG@Z @ 0x1800A6AE4 (--$-0$0BI@@StringReference@Internal@Windows@@QEAA@AEAY0BI@$$CBG@Z.c)
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@_N@Foundation@Windows@@U?$IAsyncOperation@_N@23@@@YAJPEAU?$IAsyncOperation@_N@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x1800AB718 (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@_N@Foundation@Windows@@U-$IAsyncOperatio.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall BroadcastDVRComponent::LaunchGameOverlayWithUri(
        BroadcastDVRComponent *this,
        Windows::Internal::StringReference *uriString,
        Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClassFactory> pUriFactory)
{
  Windows::Foundation::IUriRuntimeClassFactory_vtbl *v5; // rbx
  int v6; // eax
  int v7; // ebx
  HSTRING__ **v8; // rax
  int v9; // eax
  HSTRING__ **v10; // rax
  int v11; // eax
  int v12; // eax
  Windows::System::ILauncherStatics *v13; // rbx
  int v14; // eax
  Microsoft::WRL::ComPtr<Windows::System::ILauncherStatics> *v15; // rbx
  int v16; // eax
  void *v17; // r8
  Windows::System::ILauncherOptions *v18; // rdi
  int v19; // eax
  HRESULT v21; // r9d
  unsigned int v22; // edx
  Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<bool> > pOperation; // [rsp+38h] [rbp-29h] BYREF
  Microsoft::WRL::ComPtr<Windows::System::ILauncherOptions> pLauncherOptions; // [rsp+40h] [rbp-21h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClass> pUri; // [rsp+48h] [rbp-19h] BYREF
  Microsoft::WRL::ComPtr<Windows::System::ILauncherOptions2> pLauncherOptions2; // [rsp+50h] [rbp-11h] BYREF
  Microsoft::WRL::ComPtr<Windows::System::ILauncherStatics> pLauncherStatics; // [rsp+58h] [rbp-9h] BYREF
  Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::System::ILauncherStatics> > factory; // [rsp+60h] [rbp-1h] BYREF
  __int64 v29; // [rsp+68h] [rbp+7h]
  Windows::Foundation::IUriRuntimeClassFactory *ptr; // [rsp+70h] [rbp+Fh]
  Windows::Internal::StringReference v31; // [rsp+78h] [rbp+17h] BYREF
  void *retaddr; // [rsp+C0h] [rbp+5Fh]

  v29 = -2LL;
  ptr = pUriFactory.ptr_;
  pLauncherOptions2.ptr_ = 0LL;
  factory.ptr_ = 0LL;
  pUri.ptr_ = 0LL;
  pLauncherStatics.ptr_ = 0LL;
  pLauncherOptions.ptr_ = 0LL;
  LOBYTE(pOperation.ptr_) = 0;
  v5 = pUriFactory.ptr_->__vftable;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&pLauncherOptions2);
  v6 = (*((__int64 (__fastcall **)(Windows::Foundation::IUriRuntimeClassFactory_vtbl *, HSTRING__ *, Microsoft::WRL::ComPtr<Windows::System::ILauncherOptions2> *))v5->QueryInterface
        + 6))(
         v5,
         uriString->_hstring,
         &pLauncherOptions2);
  v7 = v6;
  if ( v6 < 0 )
  {
    v21 = v6;
    v22 = 3848;
LABEL_23:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v22,
      "shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
      v21);
    goto LABEL_12;
  }
  Windows::Internal::StringReference::StringReference(&v31, (const wchar_t (*)[24])RuntimeClass_Windows_System_Launcher);
  v9 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::System::ILauncherStatics>>(
         *v8,
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::System::ILauncherStatics> >)&factory);
  v7 = v9;
  if ( v9 < 0 )
  {
    v21 = v9;
    v22 = 3850;
    goto LABEL_23;
  }
  Windows::Internal::StringReference::StringReference(&v31, (const wchar_t (*)[31])L"Windows.System.LauncherOptions");
  v11 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::System::ILauncherOptions>>(
          *v10,
          (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::System::ILauncherOptions> >)&pUri);
  v7 = v11;
  if ( v11 < 0 )
  {
    v21 = v11;
    v22 = 3852;
    goto LABEL_23;
  }
  v12 = Microsoft::WRL::ComPtr<Windows::System::ILauncherOptions>::As<Windows::System::ILauncherOptions2>(
          (Microsoft::WRL::ComPtr<Windows::System::ILauncherOptions> *)&pUri,
          (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::System::ILauncherOptions2> >)&pLauncherStatics);
  v7 = v12;
  if ( v12 < 0 )
  {
    v21 = v12;
    v22 = 3853;
    goto LABEL_23;
  }
  v13 = pLauncherStatics.ptr_;
  Windows::Internal::StringReference::_ConstructorHelper(&v31, c_wzGameBarPfn);
  v14 = ((__int64 (__fastcall *)(Windows::System::ILauncherStatics *, HSTRING__ *))v13->LaunchFileWithOptionsAsync)(
          v13,
          v31._hstring);
  v7 = v14;
  if ( v14 < 0 )
  {
    v21 = v14;
    v22 = 3854;
    goto LABEL_23;
  }
  v15 = factory.ptr_;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&pLauncherOptions);
  v16 = ((__int64 (__fastcall *)(Microsoft::WRL::ComPtr<Windows::System::ILauncherStatics> *, Windows::System::ILauncherOptions2 *, Windows::Foundation::IUriRuntimeClass *, Microsoft::WRL::ComPtr<Windows::System::ILauncherOptions> *))v15->ptr_[9].__vftable)(
          v15,
          pLauncherOptions2.ptr_,
          pUri.ptr_,
          &pLauncherOptions);
  v7 = v16;
  if ( v16 < 0 )
  {
    v21 = v16;
    v22 = 3856;
    goto LABEL_23;
  }
  v18 = pLauncherOptions.ptr_;
  v7 = WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<bool>,Windows::Foundation::IAsyncOperation<bool>>(
         (Windows::Foundation::IAsyncOperation<bool> *)pLauncherOptions.ptr_,
         (tagCOWAIT_FLAGS)-1,
         v17);
  if ( v7 < 0 || (v7 = v18->get_DisplayApplicationPicker(v18, (unsigned __int8 *)&pOperation), v7 < 0) )
  {
    v22 = 3858;
    goto LABEL_22;
  }
  v19 = pLauncherOptions.ptr_->get_DisplayApplicationPicker(pLauncherOptions.ptr_, (unsigned __int8 *)&pOperation);
  v7 = v19;
  if ( v19 < 0 )
  {
    v21 = v19;
    v22 = 3860;
    goto LABEL_23;
  }
  if ( !LOBYTE(pOperation.ptr_) )
  {
    v7 = -2147467259;
    v22 = 3862;
LABEL_22:
    v21 = v7;
    goto LABEL_23;
  }
  v7 = 0;
LABEL_12:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&pLauncherOptions);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&pLauncherStatics);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&pUri);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&factory);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&pLauncherOptions2);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)pUriFactory.ptr_);
  return (unsigned int)v7;
}
