/*
 * XREFs of _lambda_a55b1e06a9f108fa66b456d9d7d14cfc_::_lambda_a55b1e06a9f108fa66b456d9d7d14cfc_ @ 0x180133FD8
 * Callers:
 *     ??$_LaunchUriAsync@W4LaunchUriStatus@System@Windows@@V?$CBasicResult@W4LaunchUriStatus@System@Windows@@$02@Internal@3@@CBrokeredLauncher@@CA?AV?$ComPtr@U?$IAsyncOperation@W4LaunchUriStatus@System@Windows@@@Foundation@Windows@@@WRL@Microsoft@@PEAUIUriRuntimeClass@Foundation@Windows@@PEAUILauncherOptions@System@6@PEAUITelemetryCorrelationVector@@@Z @ 0x180133100 (--$_LaunchUriAsync@W4LaunchUriStatus@System@Windows@@V-$CBasicResult@W4LaunchUriStatus@System@Wi.c)
 *     ??$_LaunchUriAsync@_NV?$CBasicResult@E$0A@@Internal@Windows@@@CBrokeredLauncher@@CA?AV?$ComPtr@U?$IAsyncOperation@_N@Foundation@Windows@@@WRL@Microsoft@@PEAUIUriRuntimeClass@Foundation@Windows@@PEAUILauncherOptions@System@6@PEAUITelemetryCorrelationVector@@@Z @ 0x1801336A0 (--$_LaunchUriAsync@_NV-$CBasicResult@E$0A@@Internal@Windows@@@CBrokeredLauncher@@CA-AV-$ComPtr@U.c)
 * Callees:
 *     ??0?$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@AEBV01@@Z @ 0x1801343CC (--0-$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag__ea_1801343CC.c)
 *     ??0AsyncWindowOperation@Internal@Windows@@QEAA@AEBV012@@Z @ 0x1801353A0 (--0AsyncWindowOperation@Internal@Windows@@QEAA@AEBV012@@Z.c)
 */

__int64 __fastcall lambda_a55b1e06a9f108fa66b456d9d7d14cfc_::_lambda_a55b1e06a9f108fa66b456d9d7d14cfc_(
        __int64 a1,
        _DWORD *a2,
        _QWORD *a3,
        _QWORD *a4,
        __int64 *a5,
        _DWORD *a6,
        _BYTE *a7,
        struct Windows::Internal::AsyncWindowOperation *a8,
        _BYTE *a9,
        _BYTE *a10,
        _BYTE *a11)
{
  __int64 v12; // rdx

  *(_DWORD *)a1 = *a2;
  *(_QWORD *)(a1 + 8) = *a3;
  *a3 = 0LL;
  *(_QWORD *)(a1 + 16) = *a4;
  *a4 = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  v12 = *a5;
  *a5 = 0LL;
  *(_QWORD *)(a1 + 24) = v12;
  *(_DWORD *)(a1 + 32) = *a6;
  *(_BYTE *)(a1 + 36) = *a7;
  Windows::Internal::AsyncWindowOperation::AsyncWindowOperation(
    (Windows::Internal::AsyncWindowOperation *)(a1 + 40),
    a8);
  *(_BYTE *)(a1 + 72) = *a9;
  *(_BYTE *)(a1 + 73) = *a10;
  *(_BYTE *)(a1 + 74) = *a11;
  wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)(a1 + 80));
  *(_QWORD *)(a1 + 80) = &LauncherDesktopProvider::LaunchUri::`vftable';
  return a1;
}
