/*
 * XREFs of Windows::Internal::COperationLambdaVar_1__lambda_7d4fb76ff8c2a8b38a7017456572cf6d__Windows::Internal::CBasicResult_unsigned_char_0__Windows::Storage::IStorageFile_Windows::System::ILauncherOptions_ITelemetryCorrelationVector_::UnmarshalAndCall_0_1_2_ @ 0x1801521B8
 * Callers:
 *     Windows::Internal::COperationLambdaVar_1__lambda_7d4fb76ff8c2a8b38a7017456572cf6d__Windows::Internal::CBasicResult_unsigned_char_0__Windows::Storage::IStorageFile_Windows::System::ILauncherOptions_ITelemetryCorrelationVector_::Run @ 0x18015FA30 (Windows--Internal--COperationLambdaVar_1__lambda_7d4fb76ff8c2a8b38a7017456572cf6d___ea_18015FA30.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     Windows::Internal::type_details::MakeNotAgile_ITelemetryCorrelationVector_ @ 0x1800A54A4 (Windows--Internal--type_details--MakeNotAgile_ITelemetryCorrelationVector_.c)
 *     Windows::Internal::type_details::MakeNotAgile_Windows::System::ILauncherOptions_ @ 0x1800A5DD8 (Windows--Internal--type_details--MakeNotAgile_Windows--System--ILauncherOptions_.c)
 *     Windows::Internal::type_details::MakeNotAgile_Windows::Storage::IStorageFile_ @ 0x180151C48 (Windows--Internal--type_details--MakeNotAgile_Windows--Storage--IStorageFile_.c)
 *     _lambda_7d4fb76ff8c2a8b38a7017456572cf6d_::operator() @ 0x18015603C (_lambda_7d4fb76ff8c2a8b38a7017456572cf6d_--operator().c)
 */

__int64 __fastcall Windows::Internal::COperationLambdaVar_1__lambda_7d4fb76ff8c2a8b38a7017456572cf6d__Windows::Internal::CBasicResult_unsigned_char_0__Windows::Storage::IStorageFile_Windows::System::ILauncherOptions_ITelemetryCorrelationVector_::UnmarshalAndCall_0_1_2_(
        Microsoft::WRL::AgileRef *stage,
        HRESULT *hr,
        Windows::Internal::CBasicResult<unsigned char,0> *result,
        Windows::Internal::type_details::sequence<0,1,2> a4)
{
  ICallingProcessInfo *ptr; // rdi
  IImmersiveWindowManager *correlationId; // rbx
  Windows::System::ILauncherOptions **v9; // rax
  Microsoft::WRL::ComPtr<Windows::System::ILauncherOptions> v11; // [rsp+40h] [rbp-38h] BYREF
  Microsoft::WRL::ComPtr<ICallingProcessInfo> v12; // [rsp+48h] [rbp-30h] BYREF
  __int64 v13; // [rsp+50h] [rbp-28h]
  Microsoft::WRL::ComPtr<Windows::Storage::IStorageFile> v14; // [rsp+80h] [rbp+8h] BYREF

  v13 = -2LL;
  ptr = Windows::Internal::type_details::MakeNotAgile_ITelemetryCorrelationVector_(&v12, stage + 52, (HRESULT *)result)->ptr_;
  correlationId = Windows::Internal::type_details::MakeNotAgile_Windows::System::ILauncherOptions_(
                    (Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&v11,
                    stage + 51,
                    (HRESULT *)result)->ptr_;
  v9 = (Windows::System::ILauncherOptions **)Windows::Internal::type_details::MakeNotAgile_Windows::Storage::IStorageFile_(
                                               (Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&v14,
                                               stage + 50,
                                               (HRESULT *)result);
  LODWORD(correlationId) = lambda_7d4fb76ff8c2a8b38a7017456572cf6d_::operator()(
                             (Windows::Internal::AsyncStage)((_DWORD)stage + 8),
                             *hr,
                             (Windows::Storage::IStorageFile *)LODWORD(result->m_asyncInfoWeak),
                             *v9,
                             (ITelemetryCorrelationVector *)correlationId,
                             (Windows::Internal::CBasicResult<unsigned char,0> *)ptr);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&v14);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&v11);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v12);
  return (unsigned int)correlationId;
}
