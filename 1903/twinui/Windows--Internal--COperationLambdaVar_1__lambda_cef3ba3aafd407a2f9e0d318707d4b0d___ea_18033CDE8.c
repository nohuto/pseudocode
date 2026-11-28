/*
 * XREFs of Windows::Internal::COperationLambdaVar_1__lambda_cef3ba3aafd407a2f9e0d318707d4b0d__CUpdateFilesAsyncVectorViewResult_IPickerInitializationInfo_::UnmarshalAndCall_0_ @ 0x18033CDE8
 * Callers:
 *     Windows::Internal::COperationLambdaVar_1__lambda_cef3ba3aafd407a2f9e0d318707d4b0d__CUpdateFilesAsyncVectorViewResult_IPickerInitializationInfo_::Run @ 0x180340DB0 (Windows--Internal--COperationLambdaVar_1__lambda_cef3ba3aafd407a2f9e0d318707d4b0d___ea_180340DB0.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z @ 0x180040410 (-InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _lambda_cef3ba3aafd407a2f9e0d318707d4b0d_::operator() @ 0x18033E014 (_lambda_cef3ba3aafd407a2f9e0d318707d4b0d_--operator().c)
 */

__int64 __fastcall Windows::Internal::COperationLambdaVar_1__lambda_cef3ba3aafd407a2f9e0d318707d4b0d__CUpdateFilesAsyncVectorViewResult_IPickerInitializationInfo_::UnmarshalAndCall_0_(
        Microsoft::WRL::AgileRef *stage,
        HRESULT *hr,
        CUpdateFilesAsyncVectorViewResult *result,
        Windows::Internal::type_details::sequence<0> a4)
{
  CUpdateFilesAsyncVectorViewResult *v7; // r9
  unsigned int m_asyncInfoWeak; // eax
  unsigned int v9; // ebx
  void *ptr; // [rsp+50h] [rbp+8h] BYREF

  v7 = 0LL;
  ptr = 0LL;
  m_asyncInfoWeak = (unsigned int)result->m_asyncInfoWeak;
  if ( SLODWORD(result->m_asyncInfoWeak) >= 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&ptr);
    m_asyncInfoWeak = Microsoft::WRL::AgileRef::InternalResolve(
                        stage + 4,
                        &GUID_22b2c3ad_27be_4d12_a397_55af0e673d00,
                        &ptr);
    LODWORD(result->m_asyncInfoWeak) = m_asyncInfoWeak;
    v7 = (CUpdateFilesAsyncVectorViewResult *)ptr;
  }
  v9 = lambda_cef3ba3aafd407a2f9e0d318707d4b0d_::operator()(
         (Windows::Internal::AsyncStage)((_DWORD)stage + 8),
         *hr,
         (IPickerInitializationInfo *)m_asyncInfoWeak,
         v7);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&ptr);
  return v9;
}
