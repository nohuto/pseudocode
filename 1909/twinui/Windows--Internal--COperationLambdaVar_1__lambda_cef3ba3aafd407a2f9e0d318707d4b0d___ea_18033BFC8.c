/*
 * XREFs of Windows::Internal::COperationLambdaVar_1__lambda_cef3ba3aafd407a2f9e0d318707d4b0d__CUpdateFilesAsyncVectorViewResult_IPickerInitializationInfo_::UnmarshalAndCall_0_ @ 0x18033BFC8
 * Callers:
 *     Windows::Internal::COperationLambdaVar_1__lambda_cef3ba3aafd407a2f9e0d318707d4b0d__CUpdateFilesAsyncVectorViewResult_IPickerInitializationInfo_::Run @ 0x18033FF20 (Windows--Internal--COperationLambdaVar_1__lambda_cef3ba3aafd407a2f9e0d318707d4b0d___ea_18033FF20.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z @ 0x1800843F0 (-InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _lambda_cef3ba3aafd407a2f9e0d318707d4b0d_::operator() @ 0x18033D1F4 (_lambda_cef3ba3aafd407a2f9e0d318707d4b0d_--operator().c)
 */

__int64 __fastcall Windows::Internal::COperationLambdaVar_1__lambda_cef3ba3aafd407a2f9e0d318707d4b0d__CUpdateFilesAsyncVectorViewResult_IPickerInitializationInfo_::UnmarshalAndCall_0_(
        __int64 a1,
        unsigned int *a2,
        unsigned int *a3)
{
  unsigned int v6; // eax
  unsigned int v7; // ebx
  void *v9; // [rsp+50h] [rbp+8h] BYREF

  v9 = 0LL;
  v6 = *a3;
  if ( (*a3 & 0x80000000) == 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
    v6 = Microsoft::WRL::AgileRef::InternalResolve(
           (Microsoft::WRL::AgileRef *)(a1 + 32),
           &GUID_22b2c3ad_27be_4d12_a397_55af0e673d00,
           &v9);
    *a3 = v6;
  }
  v7 = lambda_cef3ba3aafd407a2f9e0d318707d4b0d_::operator()(a1 + 8, *a2, v6);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
  return v7;
}
