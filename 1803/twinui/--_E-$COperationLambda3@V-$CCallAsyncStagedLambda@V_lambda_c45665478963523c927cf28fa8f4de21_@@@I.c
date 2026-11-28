/*
 * XREFs of ??_E?$COperationLambda3@V?$CCallAsyncStagedLambda@V_lambda_c45665478963523c927cf28fa8f4de21_@@@Internal@Windows@@V?$CBasicResult@W4LaunchFileStatus@System@Windows@@$03@23@UIStorageFile@Storage@3@UILauncherOptions@System@3@UITelemetryCorrelationVector@@@Internal@Windows@@UEAAPEAXI@Z @ 0x1800E0010
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180023C64 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _lambda_c8f8db31de35413b35c4c8983b0a7f07_::__lambda_c8f8db31de35413b35c4c8983b0a7f07_ @ 0x1800DDE08 (_lambda_c8f8db31de35413b35c4c8983b0a7f07_--__lambda_c8f8db31de35413b35c4c8983b0a7f07_.c)
 */

__int64 *__fastcall Windows::Internal::COperationLambda3<Windows::Internal::CCallAsyncStagedLambda<_lambda_c45665478963523c927cf28fa8f4de21_>,Windows::Internal::CBasicResult<enum Windows::System::LaunchFileStatus,4>,Windows::Storage::IStorageFile,Windows::System::ILauncherOptions,ITelemetryCorrelationVector>::`vector deleting destructor'(
        __int64 *a1,
        char a2)
{
  lambda_c8f8db31de35413b35c4c8983b0a7f07_::__lambda_c8f8db31de35413b35c4c8983b0a7f07_((__int64)(a1 + 5));
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(a1 + 4);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(a1 + 3);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(a1 + 2);
  *a1 = (__int64)&Windows::Internal::AsyncCallbackBase<Windows::Internal::CBasicResult<enum Windows::System::LaunchFileStatus,4>>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
