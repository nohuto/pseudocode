/*
 * XREFs of ??$Initialize@UILauncherOptions@System@Windows@@@?$GitPtrSupportsAgile@UILauncherOptions@System@Windows@@@Internal@Windows@@QEAAJPEAUILauncherOptions@System@2@@Z @ 0x1800D8C84
 * Callers:
 *     Windows::Internal::COperationLambda3_Windows::Internal::CCallAsyncStagedLambda__lambda_6c6fab630877b1a2756bb77cdf77bbc2____Windows::Internal::CBasicResult_unsigned_char_0__Windows::Foundation::IUriRuntimeClass_Windows::System::ILauncherOptions_ITelemetryCorrelationVector_::COperationLambda3_Windows::Internal::CCallAsyncStagedLambda__lambda_6c6fab630877b1a2756bb77cdf77bbc2____Windows::Internal::CBasicResult_unsigned_char_0__Windows::Foundation::IUriRuntimeClass_Windows::System::ILauncherOptions_ITelemetryCorrelationVector_ @ 0x1800DC58C (Windows--Internal--COperationLambda3_Windows--Internal--CCallAsyncStagedLambda__lambda_6c6fab630.c)
 *     Windows::Internal::COperationLambda3_Windows::Internal::CCallAsyncStagedLambda__lambda_c45665478963523c927cf28fa8f4de21____Windows::Internal::CBasicResult_enum_Windows::System::LaunchFileStatus_4__Windows::Storage::IStorageFile_Windows::System::ILauncherOptions_ITelemetryCorrelationVector_::COperationLambda3_Windows::Internal::CCallAsyncStagedLambda__lambda_c45665478963523c927cf28fa8f4de21____Windows::Internal::CBasicResult_enum_Windows::System::LaunchFileStatus_4__Windows::Storage::IStorageFile_Windows::System::ILauncherOptions_ITelemetryCorrelationVector_ @ 0x1800DC634 (Windows--Internal--COperationLambda3_Windows--Internal--CCallAsyncStagedLambda__lambda_c45665478.c)
 *     Windows::Internal::COperationLambda3_Windows::Internal::CCallAsyncStagedLambda__lambda_c8f8db31de35413b35c4c8983b0a7f07____Windows::Internal::CBasicResult_unsigned_char_0__Windows::Storage::IStorageFile_Windows::System::ILauncherOptions_ITelemetryCorrelationVector_::COperationLambda3_Windows::Internal::CCallAsyncStagedLambda__lambda_c8f8db31de35413b35c4c8983b0a7f07____Windows::Internal::CBasicResult_unsigned_char_0__Windows::Storage::IStorageFile_Windows::System::ILauncherOptions_ITelemetryCorrelationVector_ @ 0x1800DC6DC (Windows--Internal--COperationLambda3_Windows--Internal--CCallAsyncStagedLambda__lambda_c8f8db31d.c)
 *     Windows::Internal::COperationLambda3_Windows::Internal::CCallAsyncStagedLambda__lambda_f3585c8326dcb6aa8e65e8461017a343____Windows::Internal::CBasicResult_enum_Windows::System::LaunchUriStatus_3__Windows::Foundation::IUriRuntimeClass_Windows::System::ILauncherOptions_ITelemetryCorrelationVector_::COperationLambda3_Windows::Internal::CCallAsyncStagedLambda__lambda_f3585c8326dcb6aa8e65e8461017a343____Windows::Internal::CBasicResult_enum_Windows::System::LaunchUriStatus_3__Windows::Foundation::IUriRuntimeClass_Windows::System::ILauncherOptions_ITelemetryCorrelationVector_ @ 0x1800DC784 (Windows--Internal--COperationLambda3_Windows--Internal--CCallAsyncStagedLambda__lambda_f3585c832.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180023C64 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall Windows::Internal::GitPtrSupportsAgile<Windows::System::ILauncherOptions>::Initialize<Windows::System::ILauncherOptions>(
        __int64 *a1,
        IUnknown *a2)
{
  HRESULT AgileReference; // edi
  IAgileReference *v5; // rdx
  IAgileReference *ppAgileReference; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(a1);
  AgileReference = 0;
  if ( a2 )
  {
    ppAgileReference = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppAgileReference);
    AgileReference = RoGetAgileReference(
                       AGILEREFERENCE_DEFAULT,
                       &GUID_bafa21d8_b071_4cd8_853e_341203e557d3,
                       a2,
                       &ppAgileReference);
    if ( AgileReference >= 0 )
    {
      v5 = (IAgileReference *)*a1;
      *a1 = (__int64)ppAgileReference;
      ppAgileReference = v5;
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppAgileReference);
  }
  return (unsigned int)AgileReference;
}
