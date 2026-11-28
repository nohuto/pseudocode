/*
 * XREFs of _lambda_9249db06d11343054d0476004845df63_::operator() @ 0x1803D74B4
 * Callers:
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::ITypedEventHandler_impl_IInspectable___HSTRING_____::_)(IInspectable___HSTRING____)_::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_IInspectable___HSTRING_______lambda_9249db06d11343054d0476004845df63___1_IInspectable___HSTRING_____::Invoke @ 0x1803D7860 (Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_Windows--Foundation--IType_ea_1803D7860.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x180036DC4 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ??$?0$0BH@@StringReference@Internal@Windows@@QEAA@AEAY0BH@$$CBG@Z @ 0x18003BB0C (--$-0$0BH@@StringReference@Internal@Windows@@QEAA@AEAY0BH@$$CBG@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UILauncherStatics@System@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UILauncherStatics@System@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800A687C (--$GetActivationFactory@V-$ComPtr@UILauncherStatics@System@Windows@@@WRL@Microsoft@@@Foundation@.c)
 *     ??$?0$0BI@@StringReference@Internal@Windows@@QEAA@AEAY0BI@$$CBG@Z @ 0x1800A6AE4 (--$-0$0BI@@StringReference@Internal@Windows@@QEAA@AEAY0BI@$$CBG@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800A6CB4 (--$GetActivationFactory@V-$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@.c)
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@_N@Foundation@Windows@@U?$IAsyncOperation@_N@23@@@YAJPEAU?$IAsyncOperation@_N@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x1800AB718 (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@_N@Foundation@Windows@@U-$IAsyncOperatio.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_9249db06d11343054d0476004845df63_::operator()(
        IInspectable *launchUri,
        HSTRING__ *__formal,
        HSTRING a3)
{
  const wchar_t *v4; // rdx
  int v5; // ebx
  HSTRING__ **v6; // rax
  HRESULT v7; // eax
  PCWSTR StringRawBuffer; // rax
  Windows::Foundation::IUriRuntimeClassFactory *ptr; // rdi
  const wchar_t *v10; // rbx
  HRESULT v11; // eax
  HSTRING__ **v12; // rax
  HRESULT v13; // eax
  Windows::System::ILauncherStatics *v14; // rbx
  int v15; // eax
  void *v16; // r8
  HRESULT v17; // r9d
  unsigned int v18; // edx
  Windows::Foundation::IAsyncOperation<bool> *v19; // rdi
  unsigned __int8 result[8]; // [rsp+20h] [rbp-50h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<bool> > asyncOperation; // [rsp+28h] [rbp-48h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClass> uri; // [rsp+30h] [rbp-40h] BYREF
  Microsoft::WRL::ComPtr<Windows::System::ILauncherStatics> launcher; // [rsp+38h] [rbp-38h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClassFactory> uriFactory; // [rsp+40h] [rbp-30h] BYREF
  Windows::Internal::StringReference v26; // [rsp+48h] [rbp-28h] BYREF
  void *retaddr; // [rsp+78h] [rbp+8h]

  if ( !WindowsIsStringEmpty(a3) )
  {
    uriFactory.ptr_ = 0LL;
    Windows::Internal::StringReference::StringReference(&v26, (const wchar_t (*)[23])v4);
    v7 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClassFactory>>(
           *v6,
           (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClassFactory> >)&uriFactory);
    v5 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(retaddr, 0x33u, "shell\\twinui\\softlanding\\lib\\softlandinghelpers.cpp", v7);
LABEL_21:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&uriFactory);
      return (unsigned int)v5;
    }
    uri.ptr_ = 0LL;
    StringRawBuffer = WindowsGetStringRawBuffer(a3, 0LL);
    ptr = uriFactory.ptr_;
    v10 = StringRawBuffer;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&uri);
    Windows::Internal::StringReference::_ConstructorHelper(&v26, v10);
    v11 = ptr->CreateUri(ptr, v26._hstring, &uri.ptr_);
    v5 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(retaddr, 0x35u, "shell\\twinui\\softlanding\\lib\\softlandinghelpers.cpp", v11);
LABEL_20:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&uri);
      goto LABEL_21;
    }
    launcher.ptr_ = 0LL;
    Windows::Internal::StringReference::StringReference(
      &v26,
      (const wchar_t (*)[24])RuntimeClass_Windows_System_Launcher);
    v13 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::System::ILauncherStatics>>(
            *v12,
            (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::System::ILauncherStatics> >)&launcher);
    v5 = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(retaddr, 0x37u, "shell\\twinui\\softlanding\\lib\\softlandinghelpers.cpp", v13);
LABEL_19:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&launcher);
      goto LABEL_20;
    }
    asyncOperation.ptr_ = 0LL;
    v14 = launcher.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&asyncOperation);
    v15 = v14->LaunchUriAsync(v14, uri.ptr_, &asyncOperation.ptr_);
    v5 = v15;
    if ( v15 >= 0 )
    {
      v19 = asyncOperation.ptr_;
      result[0] = 0;
      v5 = WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<bool>,Windows::Foundation::IAsyncOperation<bool>>(
             asyncOperation.ptr_,
             8u,
             v16);
      if ( v5 >= 0 )
      {
        v5 = v19->GetResults(v19, result);
        if ( v5 >= 0 )
        {
          if ( !result[0] )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              0x3Cu,
              "shell\\twinui\\softlanding\\lib\\softlandinghelpers.cpp",
              -2147467259);
          v5 = 0;
          goto LABEL_18;
        }
      }
      v17 = v5;
      v18 = 59;
    }
    else
    {
      v17 = v15;
      v18 = 57;
    }
    wil::details::in1diag3::Return_Hr(retaddr, v18, "shell\\twinui\\softlanding\\lib\\softlandinghelpers.cpp", v17);
LABEL_18:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&asyncOperation);
    goto LABEL_19;
  }
  v5 = -2147024809;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x30u,
    "shell\\twinui\\softlanding\\lib\\softlandinghelpers.cpp",
    -2147024809);
  return (unsigned int)v5;
}
