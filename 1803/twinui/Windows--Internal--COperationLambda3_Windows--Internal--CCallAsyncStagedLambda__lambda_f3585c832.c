/*
 * XREFs of Windows::Internal::COperationLambda3_Windows::Internal::CCallAsyncStagedLambda__lambda_f3585c8326dcb6aa8e65e8461017a343____Windows::Internal::CBasicResult_enum_Windows::System::LaunchUriStatus_3__Windows::Foundation::IUriRuntimeClass_Windows::System::ILauncherOptions_ITelemetryCorrelationVector_::COperationLambda3_Windows::Internal::CCallAsyncStagedLambda__lambda_f3585c8326dcb6aa8e65e8461017a343____Windows::Internal::CBasicResult_enum_Windows::System::LaunchUriStatus_3__Windows::Foundation::IUriRuntimeClass_Windows::System::ILauncherOptions_ITelemetryCorrelationVector_ @ 0x1800DC784
 * Callers:
 *     ??$_LaunchUriAsync@W4LaunchUriStatus@System@Windows@@V?$CBasicResult@W4LaunchUriStatus@System@Windows@@$02@Internal@3@@CBrokeredLauncher@@CA?AV?$ComPtr@U?$IAsyncOperation@W4LaunchUriStatus@System@Windows@@@Foundation@Windows@@@WRL@Microsoft@@PEAUIUriRuntimeClass@Foundation@Windows@@PEAUILauncherOptions@System@6@PEAUITelemetryCorrelationVector@@@Z @ 0x1800DAE64 (--$_LaunchUriAsync@W4LaunchUriStatus@System@Windows@@V-$CBasicResult@W4LaunchUriStatus@System@Wi.c)
 * Callees:
 *     ??$Initialize@UILauncherOptions@System@Windows@@@?$GitPtrSupportsAgile@UILauncherOptions@System@Windows@@@Internal@Windows@@QEAAJPEAUILauncherOptions@System@2@@Z @ 0x1800D8C84 (--$Initialize@UILauncherOptions@System@Windows@@@-$GitPtrSupportsAgile@UILauncherOptions@System@.c)
 *     ??$Initialize@UITelemetryCorrelationVector@@@?$GitPtrSupportsAgile@UITelemetryCorrelationVector@@@Internal@Windows@@QEAAJPEAUITelemetryCorrelationVector@@@Z @ 0x1800D8D7C (--$Initialize@UITelemetryCorrelationVector@@@-$GitPtrSupportsAgile@UITelemetryCorrelationVector@.c)
 *     ??$Initialize@UIUriRuntimeClass@Foundation@Windows@@@?$GitPtrSupportsAgile@UIUriRuntimeClass@Foundation@Windows@@@Internal@Windows@@QEAAJPEAUIUriRuntimeClass@Foundation@2@@Z @ 0x1800D8DF8 (--$Initialize@UIUriRuntimeClass@Foundation@Windows@@@-$GitPtrSupportsAgile@UIUriRuntimeClass@Fou.c)
 *     _lambda_f3585c8326dcb6aa8e65e8461017a343_::_lambda_f3585c8326dcb6aa8e65e8461017a343_ @ 0x1800DBC60 (_lambda_f3585c8326dcb6aa8e65e8461017a343_--_lambda_f3585c8326dcb6aa8e65e8461017a343_.c)
 */

__int64 __fastcall Windows::Internal::COperationLambda3_Windows::Internal::CCallAsyncStagedLambda__lambda_f3585c8326dcb6aa8e65e8461017a343____Windows::Internal::CBasicResult_enum_Windows::System::LaunchUriStatus_3__Windows::Foundation::IUriRuntimeClass_Windows::System::ILauncherOptions_ITelemetryCorrelationVector_::COperationLambda3_Windows::Internal::CCallAsyncStagedLambda__lambda_f3585c8326dcb6aa8e65e8461017a343____Windows::Internal::CBasicResult_enum_Windows::System::LaunchUriStatus_3__Windows::Foundation::IUriRuntimeClass_Windows::System::ILauncherOptions_ITelemetryCorrelationVector_(
        __int64 a1,
        IUnknown *a2,
        IUnknown *a3,
        IUnknown *a4,
        __int64 a5)
{
  int v9; // eax

  *(_QWORD *)a1 = off_18040D598;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  lambda_f3585c8326dcb6aa8e65e8461017a343_::_lambda_f3585c8326dcb6aa8e65e8461017a343_(a1 + 40, a5);
  v9 = Windows::Internal::GitPtrSupportsAgile<Windows::Foundation::IUriRuntimeClass>::Initialize<Windows::Foundation::IUriRuntimeClass>(
         (__int64 *)(a1 + 16),
         a2);
  *(_DWORD *)(a1 + 8) = v9;
  if ( v9 >= 0 )
    v9 = Windows::Internal::GitPtrSupportsAgile<Windows::System::ILauncherOptions>::Initialize<Windows::System::ILauncherOptions>(
           (__int64 *)(a1 + 24),
           a3);
  *(_DWORD *)(a1 + 8) = v9;
  if ( v9 >= 0 )
    v9 = Windows::Internal::GitPtrSupportsAgile<ITelemetryCorrelationVector>::Initialize<ITelemetryCorrelationVector>(
           (__int64 *)(a1 + 32),
           a4);
  *(_DWORD *)(a1 + 8) = v9;
  return a1;
}
