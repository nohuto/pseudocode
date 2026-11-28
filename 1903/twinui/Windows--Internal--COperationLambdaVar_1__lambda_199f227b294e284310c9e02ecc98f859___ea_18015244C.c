/*
 * XREFs of Windows::Internal::COperationLambdaVar_1__lambda_199f227b294e284310c9e02ecc98f859__Windows::Internal::CBasicResult_unsigned_char_0__Windows::Storage::IStorageFolder_Windows::System::IFolderLauncherOptions_::UnmarshalAndCall_0_1_ @ 0x18015244C
 * Callers:
 *     Windows::Internal::COperationLambdaVar_1__lambda_199f227b294e284310c9e02ecc98f859__Windows::Internal::CBasicResult_unsigned_char_0__Windows::Storage::IStorageFolder_Windows::System::IFolderLauncherOptions_::Run @ 0x18015F9C0 (Windows--Internal--COperationLambdaVar_1__lambda_199f227b294e284310c9e02ecc98f859___ea_18015F9C0.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z @ 0x180040410 (-InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     _lambda_199f227b294e284310c9e02ecc98f859_::operator() @ 0x180155B0C (_lambda_199f227b294e284310c9e02ecc98f859_--operator().c)
 */

__int64 __fastcall Windows::Internal::COperationLambdaVar_1__lambda_199f227b294e284310c9e02ecc98f859__Windows::Internal::CBasicResult_unsigned_char_0__Windows::Storage::IStorageFolder_Windows::System::IFolderLauncherOptions_::UnmarshalAndCall_0_1_(
        Microsoft::WRL::AgileRef *stage,
        HRESULT *hr,
        Windows::Internal::CBasicResult<unsigned char,0> *result,
        Windows::Internal::type_details::sequence<0,1> a4)
{
  IImmersiveWindowManager *v7; // rsi
  int m_asyncInfoWeak; // eax
  Windows::System::IFolderLauncherOptions *v9; // r9
  unsigned int v10; // ebx
  void *v11; // rcx
  void *ptr; // [rsp+60h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> v14; // [rsp+70h] [rbp+18h] BYREF

  v7 = 0LL;
  v14.ptr_ = 0LL;
  m_asyncInfoWeak = (int)result->m_asyncInfoWeak;
  if ( SLODWORD(result->m_asyncInfoWeak) >= 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
    m_asyncInfoWeak = Microsoft::WRL::AgileRef::InternalResolve(
                        stage + 51,
                        &GUID_bb91c27d_6b87_432a_bd04_776c6f5fb2ab,
                        (void **)&v14.ptr_);
    LODWORD(result->m_asyncInfoWeak) = m_asyncInfoWeak;
    v7 = v14.ptr_;
  }
  v9 = 0LL;
  ptr = 0LL;
  if ( m_asyncInfoWeak >= 0 )
  {
    LODWORD(result->m_asyncInfoWeak) = Microsoft::WRL::AgileRef::InternalResolve(
                                         stage + 50,
                                         &GUID_72d1cb78_b3ef_4f75_a80b_6fd9dae2944b,
                                         &ptr);
    v9 = (Windows::System::IFolderLauncherOptions *)ptr;
  }
  v10 = lambda_199f227b294e284310c9e02ecc98f859_::operator()(
          (Windows::Internal::AsyncStage)((_DWORD)stage + 8),
          *hr,
          (Windows::Storage::IStorageFolder *)LODWORD(result->m_asyncInfoWeak),
          v9,
          (Windows::Internal::CBasicResult<unsigned char,0> *)v7);
  v11 = ptr;
  if ( ptr )
  {
    ptr = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v11 + 16LL))(v11);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  return v10;
}
