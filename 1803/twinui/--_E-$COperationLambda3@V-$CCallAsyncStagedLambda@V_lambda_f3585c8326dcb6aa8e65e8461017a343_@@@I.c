/*
 * XREFs of ??_E?$COperationLambda3@V?$CCallAsyncStagedLambda@V_lambda_f3585c8326dcb6aa8e65e8461017a343_@@@Internal@Windows@@V?$CBasicResult@W4LaunchUriStatus@System@Windows@@$02@23@UIUriRuntimeClass@Foundation@3@UILauncherOptions@System@3@UITelemetryCorrelationVector@@@Internal@Windows@@UEAAPEAXI@Z @ 0x1800E00E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180023C64 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _lambda_f3585c8326dcb6aa8e65e8461017a343_::__lambda_f3585c8326dcb6aa8e65e8461017a343_ @ 0x1800DDE9C (_lambda_f3585c8326dcb6aa8e65e8461017a343_--__lambda_f3585c8326dcb6aa8e65e8461017a343_.c)
 */

__int64 *__fastcall Windows::Internal::COperationLambda3<Windows::Internal::CCallAsyncStagedLambda<_lambda_f3585c8326dcb6aa8e65e8461017a343_>,Windows::Internal::CBasicResult<enum Windows::System::LaunchUriStatus,3>,Windows::Foundation::IUriRuntimeClass,Windows::System::ILauncherOptions,ITelemetryCorrelationVector>::`vector deleting destructor'(
        __int64 *a1,
        char a2)
{
  lambda_f3585c8326dcb6aa8e65e8461017a343_::__lambda_f3585c8326dcb6aa8e65e8461017a343_((__int64)(a1 + 5));
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(a1 + 4);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(a1 + 3);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(a1 + 2);
  *a1 = (__int64)&Windows::Internal::AsyncCallbackBase<Windows::Internal::CBasicResult<enum Windows::System::LaunchFileStatus,4>>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
