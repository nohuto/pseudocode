/*
 * XREFs of Windows::Internal::COperationLambdaVar_1__lambda_c8af12777bbc5017049b37468aff7f9f__Windows::Internal::CBasicResult_enum_Windows::System::LaunchFileStatus_4__Windows::Storage::IStorageFile_Windows::System::ILauncherOptions_ITelemetryCorrelationVector_::Run @ 0x18015FAB0
 * Callers:
 *     <none>
 * Callees:
 *     Windows::Internal::COperationLambdaVar_1__lambda_c8af12777bbc5017049b37468aff7f9f__Windows::Internal::CBasicResult_enum_Windows::System::LaunchFileStatus_4__Windows::Storage::IStorageFile_Windows::System::ILauncherOptions_ITelemetryCorrelationVector_::UnmarshalAndCall_0_1_2_ @ 0x180152370 (Windows--Internal--COperationLambdaVar_1__lambda_c8af12777bbc5017049b37468aff7f9f___ea_180152370.c)
 */

__int64 __fastcall Windows::Internal::COperationLambdaVar_1__lambda_c8af12777bbc5017049b37468aff7f9f__Windows::Internal::CBasicResult_enum_Windows::System::LaunchFileStatus_4__Windows::Storage::IStorageFile_Windows::System::ILauncherOptions_ITelemetryCorrelationVector_::Run(
        __int64 stage,
        HRESULT hr,
        Windows::Internal::CBasicResult<enum Windows::System::LaunchFileStatus,4> *result,
        Windows::Internal::type_details::sequence<0,1,2> a4)
{
  HRESULT v5; // [rsp+48h] [rbp+10h] BYREF
  int v6; // [rsp+50h] [rbp+18h] BYREF

  v6 = (int)result;
  v5 = hr;
  if ( (int)result >= 0 )
    v6 = *(_DWORD *)(stage + 392);
  return Windows::Internal::COperationLambdaVar_1__lambda_c8af12777bbc5017049b37468aff7f9f__Windows::Internal::CBasicResult_enum_Windows::System::LaunchFileStatus_4__Windows::Storage::IStorageFile_Windows::System::ILauncherOptions_ITelemetryCorrelationVector_::UnmarshalAndCall_0_1_2_(
           (Microsoft::WRL::AgileRef *)stage,
           &v5,
           (Windows::Internal::CBasicResult<enum Windows::System::LaunchFileStatus,4> *)&v6,
           a4);
}
