/*
 * XREFs of Windows::Internal::MakeStagedAsyncOperation_Windows::Internal::CBasicResult_enum_Windows::System::LaunchFileStatus_4__enum_Windows::System::LaunchFileStatus_Windows::Internal::ComTaskPoolHandler_Windows::Storage::IStorageFile_Windows::System::ILauncherOptions_ITelemetryCorrelationVector__lambda_c8af12777bbc5017049b37468aff7f9f___ @ 0x180151DF8
 * Callers:
 *     ??$_LaunchFileAsync@W4LaunchFileStatus@System@Windows@@V?$CBasicResult@W4LaunchFileStatus@System@Windows@@$03@Internal@3@@CBrokeredLauncher@@CA?AV?$ComPtr@U?$IAsyncOperation@W4LaunchFileStatus@System@Windows@@@Foundation@Windows@@@WRL@Microsoft@@PEAUIStorageFile@Storage@Windows@@PEAUILauncherOptions@System@6@PEAUITelemetryCorrelationVector@@@Z @ 0x18015264C (--$_LaunchFileAsync@W4LaunchFileStatus@System@Windows@@V-$CBasicResult@W4LaunchFileStatus@System.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     Windows::Internal::COperationLambdaVar_1__lambda_c8af12777bbc5017049b37468aff7f9f__Windows::Internal::CBasicResult_enum_Windows::System::LaunchFileStatus_4__Windows::Storage::IStorageFile_Windows::System::ILauncherOptions_ITelemetryCorrelationVector_::COperationLambdaVar_1__lambda_c8af12777bbc5017049b37468aff7f9f__Windows::Internal::CBasicResult_enum_Windows::System::LaunchFileStatus_4__Windows::Storage::IStorageFile_Windows::System::ILauncherOptions_ITelemetryCorrelationVector___lambda_c8af12777bbc5017049b37468aff7f9f___ @ 0x18014FF28 (Windows--Internal--COperationLambdaVar_1__lambda_c8af12777bbc5017049b37468aff7f9f__Windows--Inte.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::MakeStagedAsyncOperation_Windows::Internal::CBasicResult_enum_Windows::System::LaunchFileStatus_4__enum_Windows::System::LaunchFileStatus_Windows::Internal::ComTaskPoolHandler_Windows::Storage::IStorageFile_Windows::System::ILauncherOptions_ITelemetryCorrelationVector__lambda_c8af12777bbc5017049b37468aff7f9f___(
        Windows::Internal::ComTaskPoolHandler *handler,
        Windows::Foundation::IAsyncOperation<enum Windows::System::LaunchFileStatus> **ppOperation,
        TrustLevel pMarshal1,
        Windows::System::ILauncherOptions *pMarshal2,
        ITelemetryCorrelationVector *pMarshal3,
        ITelemetryCorrelationVector *lambda,
        Windows::Storage::IStorageFile *handler_0)
{
  CBrokeredLauncher::_LaunchFileAsync::__l2::<lambda_c8af12777bbc5017049b37468aff7f9f> *v10; // rcx
  TrustLevel v11; // r9d
  Windows::Internal::AsyncCallbackBase<Windows::Internal::CBasicResult<enum Windows::System::LaunchFileStatus,4> >_vtbl *v12; // rax

  v10 = (CBrokeredLauncher::_LaunchFileAsync::__l2::<lambda_c8af12777bbc5017049b37468aff7f9f> *)operator new(
                                                                                                  0x1B0uLL,
                                                                                                  &std::nothrow);
  v12 = 0LL;
  if ( v10 )
    Windows::Internal::COperationLambdaVar_1__lambda_c8af12777bbc5017049b37468aff7f9f__Windows::Internal::CBasicResult_enum_Windows::System::LaunchFileStatus_4__Windows::Storage::IStorageFile_Windows::System::ILauncherOptions_ITelemetryCorrelationVector_::COperationLambdaVar_1__lambda_c8af12777bbc5017049b37468aff7f9f__Windows::Internal::CBasicResult_enum_Windows::System::LaunchFileStatus_4__Windows::Storage::IStorageFile_Windows::System::ILauncherOptions_ITelemetryCorrelationVector___lambda_c8af12777bbc5017049b37468aff7f9f___(
      v10,
      handler_0,
      pMarshal2,
      pMarshal3,
      lambda);
  return Windows::Internal::MakeAsyncHelper<Windows::Foundation::IAsyncOperation<enum Windows::System::LaunchFileStatus>,Windows::Foundation::IAsyncOperationCompletedHandler<enum Windows::System::LaunchFileStatus>,Windows::Internal::INilDelegate,Windows::Internal::CBasicResult<enum Windows::System::LaunchFileStatus,4>,Windows::Internal::ComTaskPoolHandler,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>(
           ppOperation,
           handler,
           L"Windows.Foundation.IAsyncOperation`1<Windows.System.LaunchFileStatus>",
           v11,
           v12);
}
