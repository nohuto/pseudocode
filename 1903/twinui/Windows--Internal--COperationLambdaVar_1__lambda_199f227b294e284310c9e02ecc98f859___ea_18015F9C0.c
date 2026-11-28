/*
 * XREFs of Windows::Internal::COperationLambdaVar_1__lambda_199f227b294e284310c9e02ecc98f859__Windows::Internal::CBasicResult_unsigned_char_0__Windows::Storage::IStorageFolder_Windows::System::IFolderLauncherOptions_::Run @ 0x18015F9C0
 * Callers:
 *     <none>
 * Callees:
 *     Windows::Internal::COperationLambdaVar_1__lambda_199f227b294e284310c9e02ecc98f859__Windows::Internal::CBasicResult_unsigned_char_0__Windows::Storage::IStorageFolder_Windows::System::IFolderLauncherOptions_::UnmarshalAndCall_0_1_ @ 0x18015244C (Windows--Internal--COperationLambdaVar_1__lambda_199f227b294e284310c9e02ecc98f859___ea_18015244C.c)
 */

__int64 __fastcall Windows::Internal::COperationLambdaVar_1__lambda_199f227b294e284310c9e02ecc98f859__Windows::Internal::CBasicResult_unsigned_char_0__Windows::Storage::IStorageFolder_Windows::System::IFolderLauncherOptions_::Run(
        __int64 stage,
        HRESULT hr,
        Windows::Internal::CBasicResult<unsigned char,0> *result,
        Windows::Internal::type_details::sequence<0,1> a4)
{
  HRESULT v5; // [rsp+48h] [rbp+10h] BYREF
  int v6; // [rsp+50h] [rbp+18h] BYREF

  v6 = (int)result;
  v5 = hr;
  if ( (int)result >= 0 )
    v6 = *(_DWORD *)(stage + 392);
  return Windows::Internal::COperationLambdaVar_1__lambda_199f227b294e284310c9e02ecc98f859__Windows::Internal::CBasicResult_unsigned_char_0__Windows::Storage::IStorageFolder_Windows::System::IFolderLauncherOptions_::UnmarshalAndCall_0_1_(
           (Microsoft::WRL::AgileRef *)stage,
           &v5,
           (Windows::Internal::CBasicResult<unsigned char,0> *)&v6,
           a4);
}
