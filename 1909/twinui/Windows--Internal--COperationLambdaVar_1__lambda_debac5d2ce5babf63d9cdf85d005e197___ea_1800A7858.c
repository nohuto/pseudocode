/*
 * XREFs of Windows::Internal::COperationLambdaVar_1__lambda_debac5d2ce5babf63d9cdf85d005e197__Windows::Internal::CBasicResult_unsigned_char_0__Windows::Foundation::IUriRuntimeClass_Windows::System::ILauncherOptions_ITelemetryCorrelationVector_::UnmarshalAndCall_0_1_2_ @ 0x1800A7858
 * Callers:
 *     Windows::Internal::COperationLambdaVar_1__lambda_debac5d2ce5babf63d9cdf85d005e197__Windows::Internal::CBasicResult_unsigned_char_0__Windows::Foundation::IUriRuntimeClass_Windows::System::ILauncherOptions_ITelemetryCorrelationVector_::Run @ 0x1800A7820 (Windows--Internal--COperationLambdaVar_1__lambda_debac5d2ce5babf63d9cdf85d005e197___ea_1800A7820.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009100 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _lambda_debac5d2ce5babf63d9cdf85d005e197_::operator() @ 0x1800A3758 (_lambda_debac5d2ce5babf63d9cdf85d005e197_--operator().c)
 *     Windows::Internal::type_details::MakeNotAgile_Windows::Foundation::IUriRuntimeClass_ @ 0x1800A7934 (Windows--Internal--type_details--MakeNotAgile_Windows--Foundation--IUriRuntimeClass_.c)
 *     Windows::Internal::type_details::MakeNotAgile_ITelemetryCorrelationVector_ @ 0x1800A7988 (Windows--Internal--type_details--MakeNotAgile_ITelemetryCorrelationVector_.c)
 *     Windows::Internal::type_details::MakeNotAgile_Windows::System::ILauncherOptions_ @ 0x1800A82B8 (Windows--Internal--type_details--MakeNotAgile_Windows--System--ILauncherOptions_.c)
 */

__int64 __fastcall Windows::Internal::COperationLambdaVar_1__lambda_debac5d2ce5babf63d9cdf85d005e197__Windows::Internal::CBasicResult_unsigned_char_0__Windows::Foundation::IUriRuntimeClass_Windows::System::ILauncherOptions_ITelemetryCorrelationVector_::UnmarshalAndCall_0_1_2_(
        __int64 a1,
        unsigned int *a2,
        int *a3,
        __int64 a4)
{
  const WCHAR *v8; // rdi
  __int64 v9; // rbx
  WCHAR **v10; // rax
  void *v12; // [rsp+40h] [rbp-38h] BYREF
  void *v13[3]; // [rsp+48h] [rbp-30h] BYREF
  void *v14; // [rsp+80h] [rbp+8h] BYREF

  v13[1] = (void *)-2LL;
  v8 = *(const WCHAR **)Windows::Internal::type_details::MakeNotAgile_ITelemetryCorrelationVector_(
                          v13,
                          (Microsoft::WRL::AgileRef *)(a1 + 424));
  v9 = *(_QWORD *)Windows::Internal::type_details::MakeNotAgile_Windows::System::ILauncherOptions_(
                    &v12,
                    (Microsoft::WRL::AgileRef *)(a1 + 416));
  v10 = (WCHAR **)Windows::Internal::type_details::MakeNotAgile_Windows::Foundation::IUriRuntimeClass_(
                    &v14,
                    (Microsoft::WRL::AgileRef *)(a1 + 408));
  LODWORD(v9) = lambda_debac5d2ce5babf63d9cdf85d005e197_::operator()(a1 + 8, *a2, *a3, *v10, v9, v8, a4);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)v13);
  return (unsigned int)v9;
}
