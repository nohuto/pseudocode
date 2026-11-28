/*
 * XREFs of _lambda_a55b1e06a9f108fa66b456d9d7d14cfc_::__lambda_a55b1e06a9f108fa66b456d9d7d14cfc_ @ 0x180136194
 * Callers:
 *     ??$_LaunchUriAsync@W4LaunchUriStatus@System@Windows@@V?$CBasicResult@W4LaunchUriStatus@System@Windows@@$02@Internal@3@@CBrokeredLauncher@@CA?AV?$ComPtr@U?$IAsyncOperation@W4LaunchUriStatus@System@Windows@@@Foundation@Windows@@@WRL@Microsoft@@PEAUIUriRuntimeClass@Foundation@Windows@@PEAUILauncherOptions@System@6@PEAUITelemetryCorrelationVector@@@Z @ 0x180133100 (--$_LaunchUriAsync@W4LaunchUriStatus@System@Windows@@V-$CBasicResult@W4LaunchUriStatus@System@Wi.c)
 *     _CBrokeredLauncher::_LaunchUriAsync_enum_Windows::System::LaunchUriStatus_Windows::Internal::CBasicResult_enum_Windows::System::LaunchUriStatus_3____::_1_::dtor$13 @ 0x18013368D (_CBrokeredLauncher--_LaunchUriAsync_enum_Windows--System--LaunchUriStatus_Windows--_ea_18013368D.c)
 *     ??$_LaunchUriAsync@_NV?$CBasicResult@E$0A@@Internal@Windows@@@CBrokeredLauncher@@CA?AV?$ComPtr@U?$IAsyncOperation@_N@Foundation@Windows@@@WRL@Microsoft@@PEAUIUriRuntimeClass@Foundation@Windows@@PEAUILauncherOptions@System@6@PEAUITelemetryCorrelationVector@@@Z @ 0x1801336A0 (--$_LaunchUriAsync@_NV-$CBasicResult@E$0A@@Internal@Windows@@@CBrokeredLauncher@@CA-AV-$ComPtr@U.c)
 *     _CBrokeredLauncher::_LaunchUriAsync_bool_Windows::Internal::CBasicResult_unsigned_char_0____::_1_::dtor$13 @ 0x180133C2D (_CBrokeredLauncher--_LaunchUriAsync_bool_Windows--Internal--CBasicResult_unsigned_c_ea_180133C2D.c)
 *     ??_G?$COperationLambda3@V?$CCallAsyncStagedLambda@V_lambda_7a6b7cfaa718d431becb846badcd0c1d_@@@Internal@Windows@@V?$CBasicResult@W4LaunchUriStatus@System@Windows@@$02@23@UIUriRuntimeClass@Foundation@3@UILauncherOptions@System@3@UITelemetryCorrelationVector@@@Internal@Windows@@UEAAPEAXI@Z @ 0x180137E80 (--_G-$COperationLambda3@V-$CCallAsyncStagedLambda@V_lambda_7a6b7cfaa718d431becb846badcd0c1d_@@@I.c)
 *     ??_G?$COperationLambda3@V?$CCallAsyncStagedLambda@V_lambda_a55b1e06a9f108fa66b456d9d7d14cfc_@@@Internal@Windows@@V?$CBasicResult@E$0A@@23@UIUriRuntimeClass@Foundation@3@UILauncherOptions@System@3@UITelemetryCorrelationVector@@@Internal@Windows@@UEAAPEAXI@Z @ 0x180137EF0 (--_G-$COperationLambda3@V-$CCallAsyncStagedLambda@V_lambda_a55b1e06a9f108fa66b456d9d7d14cfc_@@@I.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??1LaunchUri@LauncherDesktopProvider@@QEAA@XZ @ 0x180136CDC (--1LaunchUri@LauncherDesktopProvider@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall lambda_a55b1e06a9f108fa66b456d9d7d14cfc_::__lambda_a55b1e06a9f108fa66b456d9d7d14cfc_(__int64 a1)
{
  __int64 v2; // rcx
  char *v3; // rcx

  LauncherDesktopProvider::LaunchUri::~LaunchUri((LauncherDesktopProvider::LaunchUri *)(a1 + 80));
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)(a1 + 64));
  v2 = *(_QWORD *)(a1 + 56);
  if ( v2 )
  {
    *(_QWORD *)(a1 + 56) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  v3 = *(char **)(a1 + 24);
  *(_QWORD *)(a1 + 24) = 0LL;
  if ( (unsigned __int64)(v3 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v3);
  CoTaskMemFree(*(LPVOID *)(a1 + 16));
  CoTaskMemFree(*(LPVOID *)(a1 + 8));
}
