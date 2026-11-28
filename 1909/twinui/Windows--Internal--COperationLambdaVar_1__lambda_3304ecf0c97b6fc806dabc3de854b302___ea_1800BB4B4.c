/*
 * XREFs of Windows::Internal::COperationLambdaVar_1__lambda_3304ecf0c97b6fc806dabc3de854b302__Windows::Internal::CBasicResult_enum_Windows::System::LaunchFileStatus_4__Windows::Storage::IStorageFile_Windows::System::ILauncherOptions_ITelemetryCorrelationVector_::UnmarshalAndCall_0_1_2_ @ 0x1800BB4B4
 * Callers:
 *     Windows::Internal::COperationLambdaVar_1__lambda_3304ecf0c97b6fc806dabc3de854b302__Windows::Internal::CBasicResult_enum_Windows::System::LaunchFileStatus_4__Windows::Storage::IStorageFile_Windows::System::ILauncherOptions_ITelemetryCorrelationVector_::Run @ 0x1800BC420 (Windows--Internal--COperationLambdaVar_1__lambda_3304ecf0c97b6fc806dabc3de854b302___ea_1800BC420.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009100 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     Windows::Internal::type_details::MakeNotAgile_ITelemetryCorrelationVector_ @ 0x1800A7988 (Windows--Internal--type_details--MakeNotAgile_ITelemetryCorrelationVector_.c)
 *     Windows::Internal::type_details::MakeNotAgile_Windows::System::ILauncherOptions_ @ 0x1800A82B8 (Windows--Internal--type_details--MakeNotAgile_Windows--System--ILauncherOptions_.c)
 *     _lambda_3304ecf0c97b6fc806dabc3de854b302_::operator() @ 0x1800BBA2C (_lambda_3304ecf0c97b6fc806dabc3de854b302_--operator().c)
 *     Windows::Internal::type_details::MakeNotAgile_Windows::Storage::IStorageFile_ @ 0x1801525C0 (Windows--Internal--type_details--MakeNotAgile_Windows--Storage--IStorageFile_.c)
 */

__int64 __fastcall Windows::Internal::COperationLambdaVar_1__lambda_3304ecf0c97b6fc806dabc3de854b302__Windows::Internal::CBasicResult_enum_Windows::System::LaunchFileStatus_4__Windows::Storage::IStorageFile_Windows::System::ILauncherOptions_ITelemetryCorrelationVector_::UnmarshalAndCall_0_1_2_(
        __int64 a1,
        unsigned int *a2,
        int *a3,
        __int64 a4)
{
  void *v8; // rdi
  void *v9; // rbx
  _QWORD *v10; // rax
  void *v12; // [rsp+40h] [rbp-38h] BYREF
  void *v13[3]; // [rsp+48h] [rbp-30h] BYREF
  void *v14; // [rsp+80h] [rbp+8h] BYREF

  v13[1] = (void *)-2LL;
  v8 = *Windows::Internal::type_details::MakeNotAgile_ITelemetryCorrelationVector_(
          v13,
          (Microsoft::WRL::AgileRef *)(a1 + 416),
          a3);
  v9 = *Windows::Internal::type_details::MakeNotAgile_Windows::System::ILauncherOptions_(
          &v12,
          (Microsoft::WRL::AgileRef *)(a1 + 408),
          a3);
  v10 = (_QWORD *)Windows::Internal::type_details::MakeNotAgile_Windows::Storage::IStorageFile_(
                    &v14,
                    (Microsoft::WRL::AgileRef *)(a1 + 400));
  LODWORD(v9) = lambda_3304ecf0c97b6fc806dabc3de854b302_::operator()(a1 + 8, *a2, (unsigned int)*a3, *v10, v9, v8, a4);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)v13);
  return (unsigned int)v9;
}
