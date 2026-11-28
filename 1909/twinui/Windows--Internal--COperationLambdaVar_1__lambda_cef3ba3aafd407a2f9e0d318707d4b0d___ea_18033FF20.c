/*
 * XREFs of Windows::Internal::COperationLambdaVar_1__lambda_cef3ba3aafd407a2f9e0d318707d4b0d__CUpdateFilesAsyncVectorViewResult_IPickerInitializationInfo_::Run @ 0x18033FF20
 * Callers:
 *     <none>
 * Callees:
 *     Windows::Internal::COperationLambdaVar_1__lambda_cef3ba3aafd407a2f9e0d318707d4b0d__CUpdateFilesAsyncVectorViewResult_IPickerInitializationInfo_::UnmarshalAndCall_0_ @ 0x18033BFC8 (Windows--Internal--COperationLambdaVar_1__lambda_cef3ba3aafd407a2f9e0d318707d4b0d___ea_18033BFC8.c)
 */

__int64 __fastcall Windows::Internal::COperationLambdaVar_1__lambda_cef3ba3aafd407a2f9e0d318707d4b0d__CUpdateFilesAsyncVectorViewResult_IPickerInitializationInfo_::Run(
        __int64 a1,
        unsigned int a2,
        int a3)
{
  unsigned int v4; // [rsp+48h] [rbp+10h] BYREF
  int v5; // [rsp+50h] [rbp+18h] BYREF

  v5 = a3;
  v4 = a2;
  if ( a3 >= 0 )
    v5 = *(_DWORD *)(a1 + 24);
  return Windows::Internal::COperationLambdaVar_1__lambda_cef3ba3aafd407a2f9e0d318707d4b0d__CUpdateFilesAsyncVectorViewResult_IPickerInitializationInfo_::UnmarshalAndCall_0_(
           a1,
           &v4,
           (unsigned int *)&v5);
}
