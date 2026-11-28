/*
 * XREFs of Windows::Internal::COperationLambdaVar_1__lambda_cef3ba3aafd407a2f9e0d318707d4b0d__CUpdateFilesAsyncVectorViewResult_IPickerInitializationInfo_::Run @ 0x180340DB0
 * Callers:
 *     <none>
 * Callees:
 *     Windows::Internal::COperationLambdaVar_1__lambda_cef3ba3aafd407a2f9e0d318707d4b0d__CUpdateFilesAsyncVectorViewResult_IPickerInitializationInfo_::UnmarshalAndCall_0_ @ 0x18033CDE8 (Windows--Internal--COperationLambdaVar_1__lambda_cef3ba3aafd407a2f9e0d318707d4b0d___ea_18033CDE8.c)
 */

__int64 __fastcall Windows::Internal::COperationLambdaVar_1__lambda_cef3ba3aafd407a2f9e0d318707d4b0d__CUpdateFilesAsyncVectorViewResult_IPickerInitializationInfo_::Run(
        __int64 stage,
        HRESULT hr,
        CUpdateFilesAsyncVectorViewResult *result,
        Windows::Internal::type_details::sequence<0> a4)
{
  HRESULT v5; // [rsp+48h] [rbp+10h] BYREF
  int v6; // [rsp+50h] [rbp+18h] BYREF

  v6 = (int)result;
  v5 = hr;
  if ( (int)result >= 0 )
    v6 = *(_DWORD *)(stage + 24);
  return Windows::Internal::COperationLambdaVar_1__lambda_cef3ba3aafd407a2f9e0d318707d4b0d__CUpdateFilesAsyncVectorViewResult_IPickerInitializationInfo_::UnmarshalAndCall_0_(
           (Microsoft::WRL::AgileRef *)stage,
           &v5,
           (CUpdateFilesAsyncVectorViewResult *)&v6,
           a4);
}
