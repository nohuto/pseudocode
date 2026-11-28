/*
 * XREFs of Windows::Internal::COperationLambda3_Windows::Internal::CCallAsyncStagedLambda__lambda_7a6b7cfaa718d431becb846badcd0c1d____Windows::Internal::CBasicResult_enum_Windows::System::LaunchUriStatus_3__Windows::Foundation::IUriRuntimeClass_Windows::System::ILauncherOptions_ITelemetryCorrelationVector_::COperationLambda3_Windows::Internal::CCallAsyncStagedLambda__lambda_7a6b7cfaa718d431becb846badcd0c1d____Windows::Internal::CBasicResult_enum_Windows::System::LaunchUriStatus_3__Windows::Foundation::IUriRuntimeClass_Windows::System::ILauncherOptions_ITelemetryCorrelationVector_ @ 0x180134900
 * Callers:
 *     Windows::Internal::MakeStagedAsyncOperation_Windows::Internal::CBasicResult_enum_Windows::System::LaunchUriStatus_3__enum_Windows::System::LaunchUriStatus_Windows::Internal::ComTaskPoolHandler_Windows::Foundation::IUriRuntimeClass_Windows::System::ILauncherOptions_ITelemetryCorrelationVector__lambda_7a6b7cfaa718d431becb846badcd0c1d___ @ 0x180132364 (Windows--Internal--MakeStagedAsyncOperation_Windows--Internal--CBasicResult_enum_Wi_ea_180132364.c)
 * Callees:
 *     ??$Initialize@UILauncherOptions@System@Windows@@@?$GitPtrSupportsAgile@UILauncherOptions@System@Windows@@@Internal@Windows@@QEAAJPEAUILauncherOptions@System@2@@Z @ 0x180130C80 (--$Initialize@UILauncherOptions@System@Windows@@@-$GitPtrSupportsAgile@UILauncherOptions@System@.c)
 *     ??$Initialize@UITelemetryCorrelationVector@@@?$GitPtrSupportsAgile@UITelemetryCorrelationVector@@@Internal@Windows@@QEAAJPEAUITelemetryCorrelationVector@@@Z @ 0x180130D90 (--$Initialize@UITelemetryCorrelationVector@@@-$GitPtrSupportsAgile@UITelemetryCorrelationVector@.c)
 *     ??$Initialize@UIUriRuntimeClass@Foundation@Windows@@@?$GitPtrSupportsAgile@UIUriRuntimeClass@Foundation@Windows@@@Internal@Windows@@QEAAJPEAUIUriRuntimeClass@Foundation@2@@Z @ 0x180130E18 (--$Initialize@UIUriRuntimeClass@Foundation@Windows@@@-$GitPtrSupportsAgile@UIUriRuntimeClass@Fou.c)
 *     _lambda_a55b1e06a9f108fa66b456d9d7d14cfc_::_lambda_a55b1e06a9f108fa66b456d9d7d14cfc__0 @ 0x180134088 (_lambda_a55b1e06a9f108fa66b456d9d7d14cfc_--_lambda_a55b1e06a9f108fa66b456d9d7d14cfc__0.c)
 */

__int64 __fastcall Windows::Internal::COperationLambda3_Windows::Internal::CCallAsyncStagedLambda__lambda_7a6b7cfaa718d431becb846badcd0c1d____Windows::Internal::CBasicResult_enum_Windows::System::LaunchUriStatus_3__Windows::Foundation::IUriRuntimeClass_Windows::System::ILauncherOptions_ITelemetryCorrelationVector_::COperationLambda3_Windows::Internal::CCallAsyncStagedLambda__lambda_7a6b7cfaa718d431becb846badcd0c1d____Windows::Internal::CBasicResult_enum_Windows::System::LaunchUriStatus_3__Windows::Foundation::IUriRuntimeClass_Windows::System::ILauncherOptions_ITelemetryCorrelationVector_(
        __int64 a1,
        IUnknown *a2,
        IUnknown *a3,
        IUnknown *a4,
        __int64 a5)
{
  int v9; // eax

  *(_QWORD *)a1 = off_18046A878;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  lambda_a55b1e06a9f108fa66b456d9d7d14cfc_::_lambda_a55b1e06a9f108fa66b456d9d7d14cfc__0(a1 + 40, a5);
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
