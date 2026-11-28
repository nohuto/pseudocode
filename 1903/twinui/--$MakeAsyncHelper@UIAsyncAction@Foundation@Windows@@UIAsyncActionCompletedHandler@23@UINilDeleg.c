/*
 * XREFs of ??$MakeAsyncHelper@UIAsyncAction@Foundation@Windows@@UIAsyncActionCompletedHandler@23@UINilDelegate@Internal@3@VCNoResult@63@VComTaskPoolHandler@63@U?$AsyncCausalityOptions@$1?AppointmentsManagerShowTimeFrameAsyncOperationName@@3QBGB$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@YAJPEAPEAUIAsyncAction@Foundation@1@$$QEAVComTaskPoolHandler@01@QEBGW4TrustLevel@@PEAV?$AsyncCallbackBase@VCNoResult@Internal@Windows@@@01@@Z @ 0x18013DB24
 * Callers:
 *     Windows::Internal::MakeAsyncAction_Microsoft::WRL::AsyncCausalityOptions_&AppointmentsManagerShowTimeFrameAsyncOperationName_&GUID_CAUSALITY_WINDOWS_PLATFORM_ID_2__Windows::Internal::ComTaskPoolHandler__lambda_0c10a6fddfa48012a5b1989c09db74e4___ @ 0x18013D9E0 (Windows--Internal--MakeAsyncAction_Microsoft--WRL--AsyncCausalityOptions_-AppointmentsManagerSho.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$Make@V?$AsyncOperation@UIAsyncAction@Foundation@Windows@@UIAsyncActionCompletedHandler@23@VCNoResult@Internal@3@VComTaskPoolHandler@63@UINilDelegate@63@U?$AsyncCausalityOptions@$1?AppointmentsManagerShowTimeFrameAsyncOperationName@@3QBGB$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@VComTaskPoolHandler@23@AEBQEBGAEAW4TrustLevel@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$AsyncOperation@UIAsyncAction@Foundation@Windows@@UIAsyncActionCompletedHandler@23@VCNoResult@Internal@3@VComTaskPoolHandler@63@UINilDelegate@63@U?$AsyncCausalityOptions@$1?AppointmentsManagerShowTimeFrameAsyncOperationName@@3QBGB$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@@12@$$QEAVComTaskPoolHandler@Internal@Windows@@AEBQEBGAEAW4TrustLevel@@@Z @ 0x18013CD44 (--$Make@V-$AsyncOperation@UIAsyncAction@Foundation@Windows@@UIAsyncActionCompletedHandler@23@VCN.c)
 */

__int64 __fastcall Windows::Internal::MakeAsyncHelper<Windows::Foundation::IAsyncAction,Windows::Foundation::IAsyncActionCompletedHandler,Windows::Internal::INilDelegate,Windows::Internal::CNoResult,Windows::Internal::ComTaskPoolHandler,Microsoft::WRL::AsyncCausalityOptions<&unsigned short const near * const AppointmentsManagerShowTimeFrameAsyncOperationName,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>(
        Windows::Foundation::IAsyncAction **ppOperation,
        Windows::Internal::ComTaskPoolHandler *handler,
        Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncAction,Windows::Foundation::IAsyncActionCompletedHandler,Windows::Internal::CNoResult,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::AsyncCausalityOptions<&AppointmentsManagerShowTimeFrameAsyncOperationName,&GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2> > *pCallback,
        TrustLevel a4,
        Windows::Internal::AsyncCallbackBase<Windows::Internal::CNoResult> *handler_0)
{
  Windows::Internal::AsyncCallbackBase<Windows::Internal::CNoResult> *v5; // rdi
  __int64 v8; // rdx
  Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncAction,Windows::Foundation::IAsyncActionCompletedHandler,Windows::Internal::CNoResult,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::AsyncCausalityOptions<&AppointmentsManagerShowTimeFrameAsyncOperationName,&GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2> > *ptr; // rbx
  int v10; // edi
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Internal::AsyncBaseWithProgressFTM<Windows::Foundation::IAsyncActionCompletedHandler,Windows::Internal::INilDelegate,1,Microsoft::WRL::AsyncCausalityOptions<&AppointmentsManagerShowTimeFrameAsyncOperationName,&GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2> >,Windows::Foundation::IAsyncAction,Windows::Internal::IAsyncOperationLocal,Microsoft::WRL::CloakedIid<Windows::Internal::IAsyncDeferral>,Microsoft::WRL::CloakedIid<Windows::Internal::IComPoolTask>,Microsoft::WRL::CloakedIid<Windows::Internal::IAsyncFireCompletion> > *v11; // rcx
  Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncAction,Windows::Foundation::IAsyncActionCompletedHandler,Windows::Internal::CNoResult,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::AsyncCausalityOptions<&AppointmentsManagerShowTimeFrameAsyncOperationName,&GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2> > *v12; // rsi
  TrustLevel trustLevel; // [rsp+20h] [rbp-18h] BYREF
  const wchar_t *pszRuntimeName; // [rsp+28h] [rbp-10h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncAction,Windows::Foundation::IAsyncActionCompletedHandler,Windows::Internal::CNoResult,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::AsyncCausalityOptions<&AppointmentsManagerShowTimeFrameAsyncOperationName,&GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2> > > spOperation; // [rsp+50h] [rbp+18h] BYREF

  spOperation.ptr_ = pCallback;
  *ppOperation = 0LL;
  v5 = handler_0;
  trustLevel = PartialTrust;
  pszRuntimeName = L"Windows.Foundation.IAsyncAction";
  if ( !handler_0 )
    return 2147942414LL;
  Microsoft::WRL::Details::Make<Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncAction,Windows::Foundation::IAsyncActionCompletedHandler,Windows::Internal::CNoResult,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::AsyncCausalityOptions<&unsigned short const near * const AppointmentsManagerShowTimeFrameAsyncOperationName,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>,Windows::Internal::ComTaskPoolHandler,unsigned short const * const &,enum TrustLevel &>(
    &spOperation,
    handler,
    &pszRuntimeName,
    &trustLevel);
  ptr = spOperation.ptr_;
  if ( spOperation.ptr_ )
  {
    v11 = &spOperation.ptr_->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Internal::AsyncBaseWithProgressFTM<Windows::Foundation::IAsyncActionCompletedHandler,Windows::Internal::INilDelegate,1,Microsoft::WRL::AsyncCausalityOptions<&AppointmentsManagerShowTimeFrameAsyncOperationName,&GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2> >,Windows::Foundation::IAsyncAction,Windows::Internal::IAsyncOperationLocal,Microsoft::WRL::CloakedIid<Windows::Internal::IAsyncDeferral>,Microsoft::WRL::CloakedIid<Windows::Internal::IComPoolTask>,Microsoft::WRL::CloakedIid<Windows::Internal::IAsyncFireCompletion> >;
    spOperation.ptr_->m_callback = v5;
    v12 = ptr;
    v10 = ((__int64 (__fastcall *)(Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Internal::AsyncBaseWithProgressFTM<Windows::Foundation::IAsyncActionCompletedHandler,Windows::Internal::INilDelegate,1,Microsoft::WRL::AsyncCausalityOptions<&AppointmentsManagerShowTimeFrameAsyncOperationName,&GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2> >,Windows::Foundation::IAsyncAction,Windows::Internal::IAsyncOperationLocal,Microsoft::WRL::CloakedIid<Windows::Internal::IAsyncDeferral>,Microsoft::WRL::CloakedIid<Windows::Internal::IComPoolTask>,Microsoft::WRL::CloakedIid<Windows::Internal::IAsyncFireCompletion> > *, __int64))ptr->Start)(
            v11,
            v8);
    if ( v10 >= 0 )
    {
      ptr = 0LL;
      *ppOperation = (Windows::Foundation::IAsyncAction *)((unsigned __int64)&v12->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::Foundation::IAsyncAction,Windows::Internal::IAsyncOperationLocal,Microsoft::WRL::CloakedIid<Windows::Internal::IAsyncDeferral>,Microsoft::WRL::CloakedIid<Windows::Internal::IComPoolTask>,Microsoft::WRL::CloakedIid<Windows::Internal::IAsyncFireCompletion> > & -(__int64)(v12 != 0LL));
      v12 = 0LL;
    }
    if ( v12 )
      ptr->Release(&ptr->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Internal::AsyncBaseWithProgressFTM<Windows::Foundation::IAsyncActionCompletedHandler,Windows::Internal::INilDelegate,1,Microsoft::WRL::AsyncCausalityOptions<&AppointmentsManagerShowTimeFrameAsyncOperationName,&GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2> >,Windows::Foundation::IAsyncAction,Windows::Internal::IAsyncOperationLocal,Microsoft::WRL::CloakedIid<Windows::Internal::IAsyncDeferral>,Microsoft::WRL::CloakedIid<Windows::Internal::IComPoolTask>,Microsoft::WRL::CloakedIid<Windows::Internal::IAsyncFireCompletion> >);
  }
  else
  {
    ((void (__fastcall *)(Windows::Internal::AsyncCallbackBase<Windows::Internal::CNoResult> *, __int64))v5->~Windows::Internal::AsyncCallbackBase<Windows::Internal::CNoResult>)(
      v5,
      1LL);
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v10;
}
