/*
 * XREFs of Windows::Internal::MakeAsyncAction_Microsoft::WRL::AsyncCausalityOptions_&AppointmentsManagerShowTimeFrameAsyncOperationName_&GUID_CAUSALITY_WINDOWS_PLATFORM_ID_2__Windows::Internal::ComTaskPoolHandler__lambda_0c10a6fddfa48012a5b1989c09db74e4___ @ 0x18013D9E0
 * Callers:
 *     ?ShowTimeFrameAsync@CBrokeredAppointmentsManager@@UEAAJUDateTime@Foundation@Windows@@UTimeSpan@34@PEAPEAUIAsyncAction@34@@Z @ 0x180145530 (-ShowTimeFrameAsync@CBrokeredAppointmentsManager@@UEAAJUDateTime@Foundation@Windows@@UTimeSpan@3.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     Windows::Internal::COperationLambdaVar_0__lambda_0c10a6fddfa48012a5b1989c09db74e4__Windows::Internal::CNoResult_::COperationLambdaVar_0__lambda_0c10a6fddfa48012a5b1989c09db74e4__Windows::Internal::CNoResult___lambda_0c10a6fddfa48012a5b1989c09db74e4___ @ 0x18013C640 (Windows--Internal--COperationLambdaVar_0__lambda_0c10a6fddfa48012a5b1989c09db74e4__Windows--Inte.c)
 *     ??$MakeAsyncHelper@UIAsyncAction@Foundation@Windows@@UIAsyncActionCompletedHandler@23@UINilDelegate@Internal@3@VCNoResult@63@VComTaskPoolHandler@63@U?$AsyncCausalityOptions@$1?AppointmentsManagerShowTimeFrameAsyncOperationName@@3QBGB$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@YAJPEAPEAUIAsyncAction@Foundation@1@$$QEAVComTaskPoolHandler@01@QEBGW4TrustLevel@@PEAV?$AsyncCallbackBase@VCNoResult@Internal@Windows@@@01@@Z @ 0x18013DB24 (--$MakeAsyncHelper@UIAsyncAction@Foundation@Windows@@UIAsyncActionCompletedHandler@23@UINilDeleg.c)
 */

HRESULT __fastcall Windows::Internal::MakeAsyncAction_Microsoft::WRL::AsyncCausalityOptions__AppointmentsManagerShowTimeFrameAsyncOperationName__GUID_CAUSALITY_WINDOWS_PLATFORM_ID_2__Windows::Internal::ComTaskPoolHandler__lambda_0c10a6fddfa48012a5b1989c09db74e4___(
        Windows::Internal::ComTaskPoolHandler *handler,
        Windows::Foundation::IAsyncAction **ppOperation,
        TrustLevel lambda,
        CBrokeredAppointmentsManager::ShowTimeFrameAsync::__l5::<lambda_0c10a6fddfa48012a5b1989c09db74e4> *a4)
{
  CBrokeredAppointmentsManager::ShowTimeFrameAsync::__l5::<lambda_0c10a6fddfa48012a5b1989c09db74e4> *v7; // rcx
  const wchar_t *v8; // r8
  TrustLevel v9; // r9d
  Windows::Internal::AsyncCallbackBase<Windows::Internal::CNoResult> *v10; // rax

  v7 = (CBrokeredAppointmentsManager::ShowTimeFrameAsync::__l5::<lambda_0c10a6fddfa48012a5b1989c09db74e4> *)operator new(0x50uLL, &std::nothrow);
  v10 = 0LL;
  if ( v7 )
    Windows::Internal::COperationLambdaVar_0__lambda_0c10a6fddfa48012a5b1989c09db74e4__Windows::Internal::CNoResult_::COperationLambdaVar_0__lambda_0c10a6fddfa48012a5b1989c09db74e4__Windows::Internal::CNoResult___lambda_0c10a6fddfa48012a5b1989c09db74e4___(
      v7,
      (__int64)a4);
  return Windows::Internal::MakeAsyncHelper<Windows::Foundation::IAsyncAction,Windows::Foundation::IAsyncActionCompletedHandler,Windows::Internal::INilDelegate,Windows::Internal::CNoResult,Windows::Internal::ComTaskPoolHandler,Microsoft::WRL::AsyncCausalityOptions<&unsigned short const near * const AppointmentsManagerShowTimeFrameAsyncOperationName,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>(
           ppOperation,
           handler,
           v8,
           v9,
           v10);
}
