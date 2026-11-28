/*
 * XREFs of _lambda_d8a6c1d568b683dabb1d13513d4b8ab5_::__lambda_d8a6c1d568b683dabb1d13513d4b8ab5_ @ 0x1800A7408
 * Callers:
 *     ??_E?$COperationLambda3@V?$CCallAsyncStagedLambda@V_lambda_a789ce579b456f0ce7eed4230a73e0c4_@@@Internal@Windows@@V?$CBasicResult@W4LaunchFileStatus@System@Windows@@$03@23@UIStorageFile@Storage@3@UILauncherOptions@System@3@UITelemetryCorrelationVector@@@Internal@Windows@@UEAAPEAXI@Z @ 0x1800A80D0 (--_E-$COperationLambda3@V-$CCallAsyncStagedLambda@V_lambda_a789ce579b456f0ce7eed4230a73e0c4_@@@I.c)
 *     ??_E?$COperationLambda3@V?$CCallAsyncStagedLambda@V_lambda_d8a6c1d568b683dabb1d13513d4b8ab5_@@@Internal@Windows@@V?$CBasicResult@E$0A@@23@UIStorageFile@Storage@3@UILauncherOptions@System@3@UITelemetryCorrelationVector@@@Internal@Windows@@UEAAPEAXI@Z @ 0x1800A8140 (--_E-$COperationLambda3@V-$CCallAsyncStagedLambda@V_lambda_d8a6c1d568b683dabb1d13513d4b8ab5_@@@I.c)
 *     ??$_LaunchFileAsync@W4LaunchFileStatus@System@Windows@@V?$CBasicResult@W4LaunchFileStatus@System@Windows@@$03@Internal@3@@CBrokeredLauncher@@CA?AV?$ComPtr@U?$IAsyncOperation@W4LaunchFileStatus@System@Windows@@@Foundation@Windows@@@WRL@Microsoft@@PEAUIStorageFile@Storage@Windows@@PEAUILauncherOptions@System@6@PEAUITelemetryCorrelationVector@@@Z @ 0x180132780 (--$_LaunchFileAsync@W4LaunchFileStatus@System@Windows@@V-$CBasicResult@W4LaunchFileStatus@System.c)
 *     _CBrokeredLauncher::_LaunchFileAsync_enum_Windows::System::LaunchFileStatus_Windows::Internal::CBasicResult_enum_Windows::System::LaunchFileStatus_4____::_1_::dtor$13 @ 0x180132C2B (_CBrokeredLauncher--_LaunchFileAsync_enum_Windows--System--LaunchFileStatus_Windows_ea_180132C2B.c)
 *     ??$_LaunchFileAsync@_NV?$CBasicResult@E$0A@@Internal@Windows@@@CBrokeredLauncher@@CA?AV?$ComPtr@U?$IAsyncOperation@_N@Foundation@Windows@@@WRL@Microsoft@@PEAUIStorageFile@Storage@Windows@@PEAUILauncherOptions@System@6@PEAUITelemetryCorrelationVector@@@Z @ 0x180132C40 (--$_LaunchFileAsync@_NV-$CBasicResult@E$0A@@Internal@Windows@@@CBrokeredLauncher@@CA-AV-$ComPtr@.c)
 *     _CBrokeredLauncher::_LaunchFileAsync_bool_Windows::Internal::CBasicResult_unsigned_char_0____::_1_::dtor$13 @ 0x1801330EB (_CBrokeredLauncher--_LaunchFileAsync_bool_Windows--Internal--CBasicResult_unsigned__ea_1801330EB.c)
 * Callees:
 *     ??1?$CCaptureByMoving@V?$CAutoHandle@PEAX@@@@QEAA@XZ @ 0x180018D6C (--1-$CCaptureByMoving@V-$CAutoHandle@PEAX@@@@QEAA@XZ.c)
 *     ??1AsyncWindowOperation@Internal@Windows@@QEAA@XZ @ 0x180136AF4 (--1AsyncWindowOperation@Internal@Windows@@QEAA@XZ.c)
 *     ??1LaunchFiles@LauncherDesktopProvider@@QEAA@XZ @ 0x180136C68 (--1LaunchFiles@LauncherDesktopProvider@@QEAA@XZ.c)
 */

void __fastcall lambda_d8a6c1d568b683dabb1d13513d4b8ab5_::__lambda_d8a6c1d568b683dabb1d13513d4b8ab5_(LPVOID *a1)
{
  LauncherDesktopProvider::LaunchFiles::~LaunchFiles((LauncherDesktopProvider::LaunchFiles *)(a1 + 9));
  Windows::Internal::AsyncWindowOperation::~AsyncWindowOperation((Windows::Internal::AsyncWindowOperation *)(a1 + 5));
  CCaptureByMoving<CAutoHandle<void *>>::~CCaptureByMoving<CAutoHandle<void *>>(a1 + 3);
  CoTaskMemFree(a1[2]);
  CoTaskMemFree(a1[1]);
  CoTaskMemFree(*a1);
}
