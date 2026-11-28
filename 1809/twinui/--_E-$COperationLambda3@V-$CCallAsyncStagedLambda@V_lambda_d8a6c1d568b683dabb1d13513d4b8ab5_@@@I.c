/*
 * XREFs of ??_E?$COperationLambda3@V?$CCallAsyncStagedLambda@V_lambda_d8a6c1d568b683dabb1d13513d4b8ab5_@@@Internal@Windows@@V?$CBasicResult@E$0A@@23@UIStorageFile@Storage@3@UILauncherOptions@System@3@UITelemetryCorrelationVector@@@Internal@Windows@@UEAAPEAXI@Z @ 0x1800A8140
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     _lambda_d8a6c1d568b683dabb1d13513d4b8ab5_::__lambda_d8a6c1d568b683dabb1d13513d4b8ab5_ @ 0x1800A7408 (_lambda_d8a6c1d568b683dabb1d13513d4b8ab5_--__lambda_d8a6c1d568b683dabb1d13513d4b8ab5_.c)
 */

// Hidden C++ exception states: #wind=2
void *__fastcall Windows::Internal::COperationLambda3<Windows::Internal::CCallAsyncStagedLambda<_lambda_d8a6c1d568b683dabb1d13513d4b8ab5_>,Windows::Internal::CBasicResult<unsigned char,0>,Windows::Storage::IStorageFile,Windows::System::ILauncherOptions,ITelemetryCorrelationVector>::`vector deleting destructor'(
        void *a1,
        char a2)
{
  lambda_d8a6c1d568b683dabb1d13513d4b8ab5_::__lambda_d8a6c1d568b683dabb1d13513d4b8ab5_((LPVOID *)a1 + 5);
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)a1 + 4);
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)a1 + 3);
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)a1 + 2);
  *(_QWORD *)a1 = &Windows::Internal::AsyncCallbackBase<Windows::Internal::CBasicResult<enum Windows::System::LaunchFileStatus,4>>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
