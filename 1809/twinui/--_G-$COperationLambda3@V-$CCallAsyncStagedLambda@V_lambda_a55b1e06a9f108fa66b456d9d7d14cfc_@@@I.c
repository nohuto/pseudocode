/*
 * XREFs of ??_G?$COperationLambda3@V?$CCallAsyncStagedLambda@V_lambda_a55b1e06a9f108fa66b456d9d7d14cfc_@@@Internal@Windows@@V?$CBasicResult@E$0A@@23@UIUriRuntimeClass@Foundation@3@UILauncherOptions@System@3@UITelemetryCorrelationVector@@@Internal@Windows@@UEAAPEAXI@Z @ 0x180137EF0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     _lambda_a55b1e06a9f108fa66b456d9d7d14cfc_::__lambda_a55b1e06a9f108fa66b456d9d7d14cfc_ @ 0x180136194 (_lambda_a55b1e06a9f108fa66b456d9d7d14cfc_--__lambda_a55b1e06a9f108fa66b456d9d7d14cfc_.c)
 */

// Hidden C++ exception states: #wind=2
__int64 *__fastcall Windows::Internal::COperationLambda3<Windows::Internal::CCallAsyncStagedLambda<_lambda_a55b1e06a9f108fa66b456d9d7d14cfc_>,Windows::Internal::CBasicResult<unsigned char,0>,Windows::Foundation::IUriRuntimeClass,Windows::System::ILauncherOptions,ITelemetryCorrelationVector>::`scalar deleting destructor'(
        __int64 *a1,
        char a2)
{
  lambda_a55b1e06a9f108fa66b456d9d7d14cfc_::__lambda_a55b1e06a9f108fa66b456d9d7d14cfc_((__int64)(a1 + 5));
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(a1 + 4);
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(a1 + 3);
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(a1 + 2);
  *a1 = (__int64)&Windows::Internal::AsyncCallbackBase<Windows::Internal::CBasicResult<enum Windows::System::LaunchFileStatus,4>>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
