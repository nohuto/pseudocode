/*
 * XREFs of Windows::Internal::MakeAsyncOperation_Windows::Internal::CHSTRINGResult_HSTRING_____Windows::Internal::ComTaskPoolHandler__lambda_38b46eb7a9a2639e6914aa6d90d4a449___ @ 0x18013DC80
 * Callers:
 *     ?_AddAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CAJPEAUIAppointment@Appointments@ApplicationModel@Windows@@AEBURect@Foundation@5@W4Placement@Popups@UI@5@PEAPEAU?$IAsyncOperation@PEAUHSTRING__@@@75@@Z @ 0x180145A94 (-_AddAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CAJPEAUIAppointment@Appointments@App.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     Windows::Internal::COperationLambdaVar_0__lambda_38b46eb7a9a2639e6914aa6d90d4a449__Windows::Internal::CHSTRINGResult_::COperationLambdaVar_0__lambda_38b46eb7a9a2639e6914aa6d90d4a449__Windows::Internal::CHSTRINGResult___lambda_38b46eb7a9a2639e6914aa6d90d4a449___ @ 0x18013C760 (Windows--Internal--COperationLambdaVar_0__lambda_38b46eb7a9a2639e6914aa6d90d4a449__Windows--Inte.c)
 *     ??$MakeAsyncHelper@U?$IAsyncOperation@PEAUHSTRING__@@@Foundation@Windows@@U?$IAsyncOperationCompletedHandler@PEAUHSTRING__@@@23@UINilDelegate@Internal@3@VCHSTRINGResult@63@VComTaskPoolHandler@63@U?$AsyncOptions@$0?0$0A@$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@YAJPEAPEAU?$IAsyncOperation@PEAUHSTRING__@@@Foundation@1@$$QEAVComTaskPoolHandler@01@QEBGW4TrustLevel@@PEAV?$AsyncCallbackBase@VCHSTRINGResult@Internal@Windows@@@01@@Z @ 0x18013DA44 (--$MakeAsyncHelper@U-$IAsyncOperation@PEAUHSTRING__@@@Foundation@Windows@@U-$IAsyncOperationComp.c)
 */

__int64 __fastcall Windows::Internal::MakeAsyncOperation_Windows::Internal::CHSTRINGResult_HSTRING_____Windows::Internal::ComTaskPoolHandler__lambda_38b46eb7a9a2639e6914aa6d90d4a449___(
        Windows::Internal::ComTaskPoolHandler *handler,
        Windows::Foundation::IAsyncOperation<HSTRING__ *> **ppOperation,
        TrustLevel lambda,
        CBrokeredAppointmentsManager::_AddAppointmentAsyncInternal::__l20::<lambda_38b46eb7a9a2639e6914aa6d90d4a449> *a4)
{
  CBrokeredAppointmentsManager::_AddAppointmentAsyncInternal::__l20::<lambda_38b46eb7a9a2639e6914aa6d90d4a449> *v7; // rcx
  TrustLevel v8; // r9d
  Windows::Internal::AsyncCallbackBase<Windows::Internal::CHSTRINGResult> *v9; // rax

  v7 = (CBrokeredAppointmentsManager::_AddAppointmentAsyncInternal::__l20::<lambda_38b46eb7a9a2639e6914aa6d90d4a449> *)operator new(0x48uLL, &std::nothrow);
  v9 = 0LL;
  if ( v7 )
    Windows::Internal::COperationLambdaVar_0__lambda_38b46eb7a9a2639e6914aa6d90d4a449__Windows::Internal::CHSTRINGResult_::COperationLambdaVar_0__lambda_38b46eb7a9a2639e6914aa6d90d4a449__Windows::Internal::CHSTRINGResult___lambda_38b46eb7a9a2639e6914aa6d90d4a449___(
      v7,
      (__int64)a4);
  return Windows::Internal::MakeAsyncHelper<Windows::Foundation::IAsyncOperation<HSTRING__ *>,Windows::Foundation::IAsyncOperationCompletedHandler<HSTRING__ *>,Windows::Internal::INilDelegate,Windows::Internal::CHSTRINGResult,Windows::Internal::ComTaskPoolHandler,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>(
           ppOperation,
           handler,
           (wchar_t *)L"Windows.Foundation.IAsyncOperation`1<String>",
           v8,
           v9);
}
