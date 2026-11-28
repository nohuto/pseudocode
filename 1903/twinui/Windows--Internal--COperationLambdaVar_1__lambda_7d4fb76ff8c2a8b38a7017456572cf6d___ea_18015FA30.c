/*
 * XREFs of Windows::Internal::COperationLambdaVar_1__lambda_7d4fb76ff8c2a8b38a7017456572cf6d__Windows::Internal::CBasicResult_unsigned_char_0__Windows::Storage::IStorageFile_Windows::System::ILauncherOptions_ITelemetryCorrelationVector_::Run @ 0x18015FA30
 * Callers:
 *     <none>
 * Callees:
 *     Windows::Internal::COperationLambdaVar_1__lambda_7d4fb76ff8c2a8b38a7017456572cf6d__Windows::Internal::CBasicResult_unsigned_char_0__Windows::Storage::IStorageFile_Windows::System::ILauncherOptions_ITelemetryCorrelationVector_::UnmarshalAndCall_0_1_2_ @ 0x1801521B8 (Windows--Internal--COperationLambdaVar_1__lambda_7d4fb76ff8c2a8b38a7017456572cf6d___ea_1801521B8.c)
 */

__int64 __fastcall Windows::Internal::COperationLambdaVar_1__lambda_7d4fb76ff8c2a8b38a7017456572cf6d__Windows::Internal::CBasicResult_unsigned_char_0__Windows::Storage::IStorageFile_Windows::System::ILauncherOptions_ITelemetryCorrelationVector_::Run(
        __int64 stage,
        HRESULT hr,
        Windows::Internal::CBasicResult<unsigned char,0> *result,
        Windows::Internal::type_details::sequence<0,1,2> a4)
{
  HRESULT v5; // [rsp+48h] [rbp+10h] BYREF
  int v6; // [rsp+50h] [rbp+18h] BYREF

  v6 = (int)result;
  v5 = hr;
  if ( (int)result >= 0 )
    v6 = *(_DWORD *)(stage + 392);
  return Windows::Internal::COperationLambdaVar_1__lambda_7d4fb76ff8c2a8b38a7017456572cf6d__Windows::Internal::CBasicResult_unsigned_char_0__Windows::Storage::IStorageFile_Windows::System::ILauncherOptions_ITelemetryCorrelationVector_::UnmarshalAndCall_0_1_2_(
           (Microsoft::WRL::AgileRef *)stage,
           &v5,
           (Windows::Internal::CBasicResult<unsigned char,0> *)&v6,
           a4);
}
