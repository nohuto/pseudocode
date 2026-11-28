/*
 * XREFs of Windows::Internal::COperationLambdaVar_1__lambda_debac5d2ce5babf63d9cdf85d005e197__Windows::Internal::CBasicResult_unsigned_char_0__Windows::Foundation::IUriRuntimeClass_Windows::System::ILauncherOptions_ITelemetryCorrelationVector_::UnmarshalAndCall_0_1_2_ @ 0x1800A62D4
 * Callers:
 *     Windows::Internal::COperationLambdaVar_1__lambda_debac5d2ce5babf63d9cdf85d005e197__Windows::Internal::CBasicResult_unsigned_char_0__Windows::Foundation::IUriRuntimeClass_Windows::System::ILauncherOptions_ITelemetryCorrelationVector_::Run @ 0x1800A6410 (Windows--Internal--COperationLambdaVar_1__lambda_debac5d2ce5babf63d9cdf85d005e197___ea_1800A6410.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _lambda_debac5d2ce5babf63d9cdf85d005e197_::operator() @ 0x1800A1358 (_lambda_debac5d2ce5babf63d9cdf85d005e197_--operator().c)
 *     Windows::Internal::type_details::MakeNotAgile_ITelemetryCorrelationVector_ @ 0x1800A54A4 (Windows--Internal--type_details--MakeNotAgile_ITelemetryCorrelationVector_.c)
 *     Windows::Internal::type_details::MakeNotAgile_Windows::System::ILauncherOptions_ @ 0x1800A5DD8 (Windows--Internal--type_details--MakeNotAgile_Windows--System--ILauncherOptions_.c)
 *     Windows::Internal::type_details::MakeNotAgile_Windows::Foundation::IUriRuntimeClass_ @ 0x1800A63B0 (Windows--Internal--type_details--MakeNotAgile_Windows--Foundation--IUriRuntimeClass_.c)
 */

__int64 __fastcall Windows::Internal::COperationLambdaVar_1__lambda_debac5d2ce5babf63d9cdf85d005e197__Windows::Internal::CBasicResult_unsigned_char_0__Windows::Foundation::IUriRuntimeClass_Windows::System::ILauncherOptions_ITelemetryCorrelationVector_::UnmarshalAndCall_0_1_2_(
        const Microsoft::WRL::AgileRef *stage,
        Windows::Internal::AsyncStage *hr,
        Windows::Internal::CBasicResult<unsigned char,0> *result,
        Windows::Internal::CResultBase *a4)
{
  ICallingProcessInfo *ptr; // rdi
  IImmersiveWindowManager *correlationId; // rbx
  Windows::System::ILauncherOptions **v10; // rax
  Microsoft::WRL::ComPtr<Windows::System::ILauncherOptions> v12; // [rsp+40h] [rbp-38h] BYREF
  Microsoft::WRL::ComPtr<ICallingProcessInfo> v13; // [rsp+48h] [rbp-30h] BYREF
  __int64 v14; // [rsp+50h] [rbp-28h]
  Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClass> v15; // [rsp+80h] [rbp+8h] BYREF

  v14 = -2LL;
  ptr = Windows::Internal::type_details::MakeNotAgile_ITelemetryCorrelationVector_(
          &v13,
          (Microsoft::WRL::AgileRef *)&stage[53],
          (HRESULT *)result)->ptr_;
  correlationId = Windows::Internal::type_details::MakeNotAgile_Windows::System::ILauncherOptions_(
                    (Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&v12,
                    (Microsoft::WRL::AgileRef *)&stage[52],
                    (HRESULT *)result)->ptr_;
  v10 = (Windows::System::ILauncherOptions **)Windows::Internal::type_details::MakeNotAgile_Windows::Foundation::IUriRuntimeClass_(
                                                &v15,
                                                stage + 51,
                                                (HRESULT *)result);
  LODWORD(correlationId) = lambda_debac5d2ce5babf63d9cdf85d005e197_::operator()(
                             (__int64)&stage[1],
                             *hr,
                             (Windows::Foundation::IUriRuntimeClass *)LODWORD(result->m_asyncInfoWeak),
                             *v10,
                             (Windows::System::ILauncherOptions *)correlationId,
                             (ILockAppHostLauncherInterop *)ptr,
                             a4);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&v15);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&v12);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v13);
  return (unsigned int)correlationId;
}
