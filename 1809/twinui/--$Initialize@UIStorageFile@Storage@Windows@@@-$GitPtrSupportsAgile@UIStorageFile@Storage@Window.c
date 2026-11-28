/*
 * XREFs of ??$Initialize@UIStorageFile@Storage@Windows@@@?$GitPtrSupportsAgile@UIStorageFile@Storage@Windows@@@Internal@Windows@@QEAAJPEAUIStorageFile@Storage@2@@Z @ 0x180130D08
 * Callers:
 *     Windows::Internal::COperationLambda3_Windows::Internal::CCallAsyncStagedLambda__lambda_a789ce579b456f0ce7eed4230a73e0c4____Windows::Internal::CBasicResult_enum_Windows::System::LaunchFileStatus_4__Windows::Storage::IStorageFile_Windows::System::ILauncherOptions_ITelemetryCorrelationVector_::COperationLambda3_Windows::Internal::CCallAsyncStagedLambda__lambda_a789ce579b456f0ce7eed4230a73e0c4____Windows::Internal::CBasicResult_enum_Windows::System::LaunchFileStatus_4__Windows::Storage::IStorageFile_Windows::System::ILauncherOptions_ITelemetryCorrelationVector_ @ 0x1800A71A0 (Windows--Internal--COperationLambda3_Windows--Internal--CCallAsyncStagedLambda__lambda_a789ce579.c)
 *     Windows::Internal::COperationLambda3_Windows::Internal::CCallAsyncStagedLambda__lambda_d8a6c1d568b683dabb1d13513d4b8ab5____Windows::Internal::CBasicResult_unsigned_char_0__Windows::Storage::IStorageFile_Windows::System::ILauncherOptions_ITelemetryCorrelationVector_::COperationLambda3_Windows::Internal::CCallAsyncStagedLambda__lambda_d8a6c1d568b683dabb1d13513d4b8ab5____Windows::Internal::CBasicResult_unsigned_char_0__Windows::Storage::IStorageFile_Windows::System::ILauncherOptions_ITelemetryCorrelationVector_ @ 0x1800A72AC (Windows--Internal--COperationLambda3_Windows--Internal--CCallAsyncStagedLambda__lambda_d8a6c1d56.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 */

__int64 __fastcall Windows::Internal::GitPtrSupportsAgile<Windows::Storage::IStorageFile>::Initialize<Windows::Storage::IStorageFile>(
        __int64 *a1,
        IUnknown *a2)
{
  HRESULT AgileReference; // edi
  IAgileReference *v5; // rdx
  IAgileReference *ppAgileReference; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(a1);
  AgileReference = 0;
  if ( a2 )
  {
    ppAgileReference = 0LL;
    Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&ppAgileReference);
    AgileReference = RoGetAgileReference(
                       AGILEREFERENCE_DEFAULT,
                       &GUID_fa3f6186_4214_428c_a64c_14c9ac7315ea,
                       a2,
                       &ppAgileReference);
    if ( AgileReference >= 0 )
    {
      v5 = (IAgileReference *)*a1;
      *a1 = (__int64)ppAgileReference;
      ppAgileReference = v5;
    }
    Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&ppAgileReference);
  }
  return (unsigned int)AgileReference;
}
