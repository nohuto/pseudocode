/*
 * XREFs of ?LaunchFromCachedUriLaunchRequest@CBrokeredLauncher@@SAJAEAVCCachedLaunchUriRequest@@PEAPEAU?$IAsyncOperation@_N@Foundation@Windows@@@Z @ 0x18015D784
 * Callers:
 *     ?Execute@CCachedLaunchUriRequest@@UEAAJPEAPEAU?$IAsyncOperation@_N@Foundation@Windows@@@Z @ 0x180158B70 (-Execute@CCachedLaunchUriRequest@@UEAAJPEAPEAU-$IAsyncOperation@_N@Foundation@Windows@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$MakeAsyncHelper@U?$IAsyncOperation@_N@Foundation@Windows@@U?$IAsyncOperationCompletedHandler@_N@23@UINilDelegate@Internal@3@V?$CBasicResult@E$0A@@63@VComTaskPoolHandler@63@U?$AsyncOptions@$0?0$0A@$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@YAJPEAPEAU?$IAsyncOperation@_N@Foundation@1@$$QEAVComTaskPoolHandler@01@QEBGW4TrustLevel@@PEAV?$AsyncCallbackBase@V?$CBasicResult@E$0A@@Internal@Windows@@@01@@Z @ 0x1800A3C94 (--$MakeAsyncHelper@U-$IAsyncOperation@_N@Foundation@Windows@@U-$IAsyncOperationCompletedHandler@.c)
 *     ?GetCallingProcessType@CallerIdentity@@YAJPEAW4PROCESS_UICONTEXT@@@Z @ 0x1800A4C8C (-GetCallingProcessType@CallerIdentity@@YAJPEAW4PROCESS_UICONTEXT@@@Z.c)
 *     ??0AsyncWindowOperation@Internal@Windows@@QEAA@AEBV012@@Z @ 0x1800A4FF4 (--0AsyncWindowOperation@Internal@Windows@@QEAA@AEBV012@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014A280 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     Windows::Internal::COperationLambdaVar_1__lambda_5fa38f3941713045adb8e19e19129c50__Windows::Internal::CBasicResult_unsigned_char_0___::COperationLambdaVar_1__lambda_5fa38f3941713045adb8e19e19129c50__Windows::Internal::CBasicResult_unsigned_char_0_____lambda_5fa38f3941713045adb8e19e19129c50___ @ 0x18014FB38 (Windows--Internal--COperationLambdaVar_1__lambda_5fa38f3941713045adb8e19e19129c50__Windows--Inte.c)
 *     ?InternalRelease@?$ComPtr@VCCachedLaunchUriRequest@@@WRL@Microsoft@@IEAAKXZ @ 0x18015C878 (-InternalRelease@-$ComPtr@VCCachedLaunchUriRequest@@@WRL@Microsoft@@IEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CBrokeredLauncher::LaunchFromCachedUriLaunchRequest(
        CCachedLaunchUriRequest *cachedLaunchRequest,
        Windows::Foundation::IAsyncOperation<bool> **operation)
{
  CCachedLaunchUriRequest *ptr; // rbx
  signed __int64 rawValue; // rax
  signed __int64 v6; // rtt
  HRESULT CallingProcessType; // eax
  volatile signed __int64 *v8; // rbx
  signed __int64 v9; // rax
  signed __int64 v10; // rtt
  CBrokeredLauncher::LaunchFromCachedUriLaunchRequest::__l3::<lambda_5fa38f3941713045adb8e19e19129c50> *pCallback; // rax
  HRESULT v12; // ebx
  Windows::Internal::AsyncWindowOperation::CWindowData *v13; // rcx
  Windows::Internal::AsyncWindowOperation::CWindowData *v14; // rcx
  const char *v15; // r9
  __int64 result; // rax
  Microsoft::WRL::ComPtr<CCachedLaunchUriRequest> cachedRequest; // [rsp+30h] [rbp-108h] BYREF
  Windows::Internal::ComTaskPoolHandler handler; // [rsp+38h] [rbp-100h] BYREF
  signed __int64 v19; // [rsp+48h] [rbp-F0h]
  signed __int64 v20; // [rsp+50h] [rbp-E8h]
  signed __int64 v21; // [rsp+58h] [rbp-E0h]
  signed __int64 v22; // [rsp+60h] [rbp-D8h]
  Windows::Internal::AsyncWindowOperation awo; // [rsp+68h] [rbp-D0h] BYREF
  Windows::Internal::AsyncWindowOperation v24; // [rsp+88h] [rbp-B0h] BYREF
  PROCESS_UICONTEXT v25; // [rsp+A8h] [rbp-90h]
  Microsoft::WRL::ComPtr<CCachedLaunchUriRequest> v26; // [rsp+B0h] [rbp-88h] BYREF
  __int64 v27; // [rsp+B8h] [rbp-80h]
  Microsoft::WRL::Details::ReferenceCountOrWeakReferencePointer *p_refCount; // [rsp+C0h] [rbp-78h]
  signed __int64 v29; // [rsp+C8h] [rbp-70h]
  signed __int64 v30; // [rsp+D0h] [rbp-68h]
  signed __int64 v31; // [rsp+D8h] [rbp-60h]
  __int64 v32; // [rsp+E0h] [rbp-58h]
  void *v33; // [rsp+E8h] [rbp-50h]
  HWND__ *parentWindow; // [rsp+F0h] [rbp-48h]
  volatile signed __int64 *v35; // [rsp+F8h] [rbp-40h]
  signed __int64 v36; // [rsp+100h] [rbp-38h]
  signed __int64 v37; // [rsp+108h] [rbp-30h]
  signed __int64 v38; // [rsp+110h] [rbp-28h]
  __int64 v39; // [rsp+118h] [rbp-20h]
  CBrokeredLauncher::LaunchFromCachedUriLaunchRequest::__l3::<lambda_5fa38f3941713045adb8e19e19129c50> *v40; // [rsp+120h] [rbp-18h]
  void *retaddr; // [rsp+138h] [rbp+0h]
  PROCESS_UICONTEXT uiContext; // [rsp+150h] [rbp+18h] BYREF
  HRESULT v43; // [rsp+158h] [rbp+20h]

  v27 = -2LL;
  try
  {
    *operation = 0LL;
    ptr = cachedLaunchRequest;
    cachedRequest.ptr_ = cachedLaunchRequest;
    if ( cachedLaunchRequest )
    {
      p_refCount = &cachedLaunchRequest->refCount_;
      rawValue = cachedLaunchRequest->refCount_.rawValue;
      v19 = rawValue;
      v29 = rawValue;
      v20 = rawValue;
      while ( rawValue >= 0 )
      {
        v30 = rawValue + 1;
        v6 = rawValue;
        rawValue = _InterlockedCompareExchange64(
                     (volatile signed __int64 *)&cachedLaunchRequest->refCount_,
                     rawValue + 1,
                     rawValue);
        v31 = rawValue;
        if ( v6 == rawValue )
          goto LABEL_8;
        v20 = rawValue;
      }
      v32 = 2 * rawValue;
      _InterlockedIncrement((volatile signed __int32 *)(2 * rawValue + 16));
LABEL_8:
      ptr = cachedRequest.ptr_;
    }
    uiContext = PROCESS_UICONTEXT_DESKTOP;
    CallingProcessType = CallerIdentity::GetCallingProcessType(&uiContext);
    v43 = CallingProcessType;
    v33 = retaddr;
    if ( CallingProcessType < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        0x293u,
        "shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
        CallingProcessType);
    parentWindow = cachedLaunchRequest->_parentWindow;
    awo._hwndOwner = parentWindow;
    awo._options = UseSetErrorInfo|ForceExceptions|SuppressExceptions;
    *(_OWORD *)&awo._spWindowData.ptr_ = 0LL;
    Windows::Internal::AsyncWindowOperation::AsyncWindowOperation(&v24, &awo);
    v25 = uiContext;
    v26.ptr_ = ptr;
    if ( ptr )
    {
      v8 = (volatile signed __int64 *)&ptr->refCount_;
      v35 = v8;
      v9 = *v8;
      v21 = v9;
      v36 = v9;
      v22 = v9;
      while ( v9 >= 0 )
      {
        v37 = v9 + 1;
        v10 = v9;
        v9 = _InterlockedCompareExchange64(v8, v9 + 1, v9);
        v38 = v9;
        if ( v10 == v9 )
          goto LABEL_17;
        v22 = v9;
      }
      v39 = 2 * v9;
      _InterlockedIncrement((volatile signed __int32 *)(2 * v9 + 16));
    }
LABEL_17:
    handler.m_apartment = STA;
    handler.m_options = 128;
    handler.m_threadId = 0;
    pCallback = (CBrokeredLauncher::LaunchFromCachedUriLaunchRequest::__l3::<lambda_5fa38f3941713045adb8e19e19129c50> *)operator new(0x48uLL, &std::nothrow);
    v40 = pCallback;
    if ( pCallback )
      Windows::Internal::COperationLambdaVar_1__lambda_5fa38f3941713045adb8e19e19129c50__Windows::Internal::CBasicResult_unsigned_char_0___::COperationLambdaVar_1__lambda_5fa38f3941713045adb8e19e19129c50__Windows::Internal::CBasicResult_unsigned_char_0_____lambda_5fa38f3941713045adb8e19e19129c50___(
        pCallback,
        (__int64)&v24);
    v12 = Windows::Internal::MakeAsyncHelper<Windows::Foundation::IAsyncOperation<bool>,Windows::Foundation::IAsyncOperationCompletedHandler<bool>,Windows::Internal::INilDelegate,Windows::Internal::CBasicResult<unsigned char,0>,Windows::Internal::ComTaskPoolHandler,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>(
            operation,
            &handler,
            (wchar_t *)L"Windows.Foundation.IAsyncOperation`1<Boolean>",
            PartialTrust,
            (Windows::Internal::AsyncCallbackBase<Windows::Internal::CBasicResult<unsigned char,0> >_vtbl *)pCallback);
    Microsoft::WRL::ComPtr<CCachedLaunchUriRequest>::InternalRelease(&v26);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v24._wpOperation);
    v13 = v24._spWindowData.ptr_;
    if ( v24._spWindowData.ptr_ )
    {
      v24._spWindowData.ptr_ = 0LL;
      v13->Release(v13);
    }
    if ( v12 < 0 )
      wil::details::in1diag3::Throw_Hr(retaddr, 0x2BCu, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v12);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&awo._wpOperation);
    v14 = awo._spWindowData.ptr_;
    if ( awo._spWindowData.ptr_ )
    {
      awo._spWindowData.ptr_ = 0LL;
      v14->Release(v14);
    }
    Microsoft::WRL::ComPtr<CCachedLaunchUriRequest>::InternalRelease(&cachedRequest);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           0x2BEu,
                           "shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
                           v15);
  }
  return result;
}
