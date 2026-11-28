/*
 * XREFs of _lambda_f3585c8326dcb6aa8e65e8461017a343_::__lambda_f3585c8326dcb6aa8e65e8461017a343_ @ 0x1800DDE9C
 * Callers:
 *     ??$_LaunchUriAsync@W4LaunchUriStatus@System@Windows@@V?$CBasicResult@W4LaunchUriStatus@System@Windows@@$02@Internal@3@@CBrokeredLauncher@@CA?AV?$ComPtr@U?$IAsyncOperation@W4LaunchUriStatus@System@Windows@@@Foundation@Windows@@@WRL@Microsoft@@PEAUIUriRuntimeClass@Foundation@Windows@@PEAUILauncherOptions@System@6@PEAUITelemetryCorrelationVector@@@Z @ 0x1800DAE64 (--$_LaunchUriAsync@W4LaunchUriStatus@System@Windows@@V-$CBasicResult@W4LaunchUriStatus@System@Wi.c)
 *     _CBrokeredLauncher::_LaunchUriAsync_enum_Windows::System::LaunchUriStatus_Windows::Internal::CBasicResult_enum_Windows::System::LaunchUriStatus_3____::_1_::dtor$13 @ 0x1800DB34E (_CBrokeredLauncher--_LaunchUriAsync_enum_Windows--System--LaunchUriStatus_Windows--_ea_1800DB34E.c)
 *     ??$_LaunchUriAsync@_NV?$CBasicResult@E$0A@@Internal@Windows@@@CBrokeredLauncher@@CA?AV?$ComPtr@U?$IAsyncOperation@_N@Foundation@Windows@@@WRL@Microsoft@@PEAUIUriRuntimeClass@Foundation@Windows@@PEAUILauncherOptions@System@6@PEAUITelemetryCorrelationVector@@@Z @ 0x1800DB35C (--$_LaunchUriAsync@_NV-$CBasicResult@E$0A@@Internal@Windows@@@CBrokeredLauncher@@CA-AV-$ComPtr@U.c)
 *     _CBrokeredLauncher::_LaunchUriAsync_bool_Windows::Internal::CBasicResult_unsigned_char_0____::_1_::dtor$13 @ 0x1800DB84C (_CBrokeredLauncher--_LaunchUriAsync_bool_Windows--Internal--CBasicResult_unsigned_c_ea_1800DB84C.c)
 *     ??_E?$COperationLambda3@V?$CCallAsyncStagedLambda@V_lambda_6c6fab630877b1a2756bb77cdf77bbc2_@@@Internal@Windows@@V?$CBasicResult@E$0A@@23@UIUriRuntimeClass@Foundation@3@UILauncherOptions@System@3@UITelemetryCorrelationVector@@@Internal@Windows@@UEAAPEAXI@Z @ 0x1800DFFA0 (--_E-$COperationLambda3@V-$CCallAsyncStagedLambda@V_lambda_6c6fab630877b1a2756bb77cdf77bbc2_@@@I.c)
 *     ??_E?$COperationLambda3@V?$CCallAsyncStagedLambda@V_lambda_f3585c8326dcb6aa8e65e8461017a343_@@@Internal@Windows@@V?$CBasicResult@W4LaunchUriStatus@System@Windows@@$02@23@UIUriRuntimeClass@Foundation@3@UILauncherOptions@System@3@UITelemetryCorrelationVector@@@Internal@Windows@@UEAAPEAXI@Z @ 0x1800E00E0 (--_E-$COperationLambda3@V-$CCallAsyncStagedLambda@V_lambda_f3585c8326dcb6aa8e65e8461017a343_@@@I.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??1LaunchUri@LauncherDesktopProvider@@QEAA@XZ @ 0x1800DE6B8 (--1LaunchUri@LauncherDesktopProvider@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall lambda_f3585c8326dcb6aa8e65e8461017a343_::__lambda_f3585c8326dcb6aa8e65e8461017a343_(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  char *v4; // rcx

  LauncherDesktopProvider::LaunchUri::~LaunchUri((LauncherDesktopProvider::LaunchUri *)(a1 + 80));
  v2 = *(_QWORD *)(a1 + 64);
  if ( v2 )
  {
    *(_QWORD *)(a1 + 64) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  v3 = *(_QWORD *)(a1 + 56);
  if ( v3 )
  {
    *(_QWORD *)(a1 + 56) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  v4 = *(char **)(a1 + 24);
  *(_QWORD *)(a1 + 24) = 0LL;
  if ( (unsigned __int64)(v4 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v4);
  CoTaskMemFree(*(LPVOID *)(a1 + 16));
  CoTaskMemFree(*(LPVOID *)(a1 + 8));
}
