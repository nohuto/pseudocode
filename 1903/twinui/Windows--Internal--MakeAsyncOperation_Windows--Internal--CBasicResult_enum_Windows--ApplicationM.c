/*
 * XREFs of Windows::Internal::MakeAsyncOperation_Windows::Internal::CBasicResult_enum_Windows::ApplicationModel::Background::AlarmAccessStatus_0__enum_Windows::ApplicationModel::Background::AlarmAccessStatus_Windows::Internal::ComTaskPoolHandler__lambda_0e153ef6b42f99a28055a976238d06b8___ @ 0x1802BF3AC
 * Callers:
 *     ?_CreateAsyncOperation@CAlarmApplicationManagerStatics@@AEAAJPEAUHWND__@@PEBGPEAPEAU?$IAsyncOperation@W4AlarmAccessStatus@Background@ApplicationModel@Windows@@@Foundation@Windows@@@Z @ 0x1802C0BFC (-_CreateAsyncOperation@CAlarmApplicationManagerStatics@@AEAAJPEAUHWND__@@PEBGPEAPEAU-$IAsyncOper.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     Windows::Internal::COperationLambdaVar_0__lambda_0e153ef6b42f99a28055a976238d06b8__Windows::Internal::CBasicResult_enum_Windows::ApplicationModel::Background::AlarmAccessStatus_0___::COperationLambdaVar_0__lambda_0e153ef6b42f99a28055a976238d06b8__Windows::Internal::CBasicResult_enum_Windows::ApplicationModel::Background::AlarmAccessStatus_0_____lambda_0e153ef6b42f99a28055a976238d06b8___ @ 0x1802BEEEC (Windows--Internal--COperationLambdaVar_0__lambda_0e153ef6b42f99a28055a976238d06b8__Windows--Inte.c)
 *     ??$MakeAsyncHelper@U?$IAsyncOperation@W4AlarmAccessStatus@Background@ApplicationModel@Windows@@@Foundation@Windows@@U?$IAsyncOperationCompletedHandler@W4AlarmAccessStatus@Background@ApplicationModel@Windows@@@23@UINilDelegate@Internal@3@V?$CBasicResult@W4AlarmAccessStatus@Background@ApplicationModel@Windows@@$0A@@63@VComTaskPoolHandler@63@U?$AsyncOptions@$0?0$0A@$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@YAJPEAPEAU?$IAsyncOperation@W4AlarmAccessStatus@Background@ApplicationModel@Windows@@@Foundation@1@$$QEAVComTaskPoolHandler@01@QEBGW4TrustLevel@@PEAV?$AsyncCallbackBase@V?$CBasicResult@W4AlarmAccessStatus@Background@ApplicationModel@Windows@@$0A@@Internal@Windows@@@01@@Z @ 0x1802BF2D0 (--$MakeAsyncHelper@U-$IAsyncOperation@W4AlarmAccessStatus@Background@ApplicationModel@Windows@@@.c)
 */

__int64 __fastcall Windows::Internal::MakeAsyncOperation_Windows::Internal::CBasicResult_enum_Windows::ApplicationModel::Background::AlarmAccessStatus_0__enum_Windows::ApplicationModel::Background::AlarmAccessStatus_Windows::Internal::ComTaskPoolHandler__lambda_0e153ef6b42f99a28055a976238d06b8___(
        Windows::Internal::ComTaskPoolHandler *handler,
        Windows::Foundation::IAsyncOperation<enum Windows::ApplicationModel::Background::AlarmAccessStatus> **ppOperation,
        TrustLevel lambda,
        CRefCountedObject<Windows::Internal::String> **a4)
{
  CAlarmApplicationManagerStatics::_CreateAsyncOperation::__l5::<lambda_0e153ef6b42f99a28055a976238d06b8> *v7; // rcx
  TrustLevel v8; // r9d
  Windows::Internal::AsyncCallbackBase<Windows::Internal::CBasicResult<enum Windows::ApplicationModel::Background::AlarmAccessStatus,0> > *v9; // rax

  v7 = (CAlarmApplicationManagerStatics::_CreateAsyncOperation::__l5::<lambda_0e153ef6b42f99a28055a976238d06b8> *)operator new(0x28uLL, &std::nothrow);
  v9 = 0LL;
  if ( v7 )
    Windows::Internal::COperationLambdaVar_0__lambda_0e153ef6b42f99a28055a976238d06b8__Windows::Internal::CBasicResult_enum_Windows::ApplicationModel::Background::AlarmAccessStatus_0___::COperationLambdaVar_0__lambda_0e153ef6b42f99a28055a976238d06b8__Windows::Internal::CBasicResult_enum_Windows::ApplicationModel::Background::AlarmAccessStatus_0_____lambda_0e153ef6b42f99a28055a976238d06b8___(
      v7,
      a4);
  return Windows::Internal::MakeAsyncHelper<Windows::Foundation::IAsyncOperation<enum Windows::ApplicationModel::Background::AlarmAccessStatus>,Windows::Foundation::IAsyncOperationCompletedHandler<enum Windows::ApplicationModel::Background::AlarmAccessStatus>,Windows::Internal::INilDelegate,Windows::Internal::CBasicResult<enum Windows::ApplicationModel::Background::AlarmAccessStatus,0>,Windows::Internal::ComTaskPoolHandler,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>(
           ppOperation,
           handler,
           (wchar_t *)L"Windows.Foundation.IAsyncOperation`1<Windows.ApplicationModel.Background.AlarmAccessStatus>",
           v8,
           v9);
}
