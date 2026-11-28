/*
 * XREFs of ?Increment@TelemetryCorrelationVectorServiceProvider@@SA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAD$0A@$$T@details@wil@@@details@wil@@@wil@@PEAUIUnknown@@@Z @ 0x18001977C
 * Callers:
 *     ?Execute@CAssociationLaunchExecuteCommand@@UEAAJXZ @ 0x180010580 (-Execute@CAssociationLaunchExecuteCommand@@UEAAJXZ.c)
 *     ?ActivateApplication@CDesktopAppXFileTypeExecuteCommand@@MEAAXPEAUIDesktopAppXActivator@@@Z @ 0x1800D44E0 (-ActivateApplication@CDesktopAppXFileTypeExecuteCommand@@MEAAXPEAUIDesktopAppXActivator@@@Z.c)
 *     ?ActivateApplication@CDesktopAppXProtocolExecuteCommand@@MEAAXPEAUIDesktopAppXActivator@@@Z @ 0x1800D4F00 (-ActivateApplication@CDesktopAppXProtocolExecuteCommand@@MEAAXPEAUIDesktopAppXActivator@@@Z.c)
 *     ??$_LaunchFileAsync@W4LaunchFileStatus@System@Windows@@V?$CBasicResult@W4LaunchFileStatus@System@Windows@@$03@Internal@3@@CBrokeredLauncher@@CA?AV?$ComPtr@U?$IAsyncOperation@W4LaunchFileStatus@System@Windows@@@Foundation@Windows@@@WRL@Microsoft@@PEAUIStorageFile@Storage@Windows@@PEAUILauncherOptions@System@6@PEAUITelemetryCorrelationVector@@@Z @ 0x1800DA614 (--$_LaunchFileAsync@W4LaunchFileStatus@System@Windows@@V-$CBasicResult@W4LaunchFileStatus@System.c)
 *     ??$_LaunchFileAsync@_NV?$CBasicResult@E$0A@@Internal@Windows@@@CBrokeredLauncher@@CA?AV?$ComPtr@U?$IAsyncOperation@_N@Foundation@Windows@@@WRL@Microsoft@@PEAUIStorageFile@Storage@Windows@@PEAUILauncherOptions@System@6@PEAUITelemetryCorrelationVector@@@Z @ 0x1800DAA38 (--$_LaunchFileAsync@_NV-$CBasicResult@E$0A@@Internal@Windows@@@CBrokeredLauncher@@CA-AV-$ComPtr@.c)
 *     ??$_LaunchUriAsync@W4LaunchUriStatus@System@Windows@@V?$CBasicResult@W4LaunchUriStatus@System@Windows@@$02@Internal@3@@CBrokeredLauncher@@CA?AV?$ComPtr@U?$IAsyncOperation@W4LaunchUriStatus@System@Windows@@@Foundation@Windows@@@WRL@Microsoft@@PEAUIUriRuntimeClass@Foundation@Windows@@PEAUILauncherOptions@System@6@PEAUITelemetryCorrelationVector@@@Z @ 0x1800DAE64 (--$_LaunchUriAsync@W4LaunchUriStatus@System@Windows@@V-$CBasicResult@W4LaunchUriStatus@System@Wi.c)
 *     ??$_LaunchUriAsync@_NV?$CBasicResult@E$0A@@Internal@Windows@@@CBrokeredLauncher@@CA?AV?$ComPtr@U?$IAsyncOperation@_N@Foundation@Windows@@@WRL@Microsoft@@PEAUIUriRuntimeClass@Foundation@Windows@@PEAUILauncherOptions@System@6@PEAUITelemetryCorrelationVector@@@Z @ 0x1800DB35C (--$_LaunchUriAsync@_NV-$CBasicResult@E$0A@@Internal@Windows@@@CBrokeredLauncher@@CA-AV-$ComPtr@U.c)
 *     ?_LaunchShellItemWithOptionsAndVerb@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEAUIUnknown@@PEBG22@Z @ 0x1800EEE48 (-_LaunchShellItemWithOptionsAndVerb@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEAUIU.c)
 *     AssociationWarningPrompt @ 0x1800F5BD4 (AssociationWarningPrompt.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180023C64 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
void **__fastcall TelemetryCorrelationVectorServiceProvider::Increment(void **a1, IUnknown *a2)
{
  void *v4; // r14
  void *v5; // rsi
  DWORD LastError; // ebx
  void *ppvOut; // [rsp+60h] [rbp+18h] BYREF

  *a1 = 0LL;
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&ppvOut);
  if ( IUnknown_QueryService(
         a2,
         &GUID_2e228ba3_ea25_4378_97b6_d574faeba356,
         &GUID_2e228ba3_ea25_4378_97b6_d574faeba356,
         &ppvOut) >= 0 )
  {
    v4 = ppvOut;
    v5 = *a1;
    if ( *a1 )
    {
      LastError = GetLastError();
      CoTaskMemFree(v5);
      SetLastError(LastError);
    }
    *a1 = 0LL;
    (*(void (__fastcall **)(void *, void **))(*(_QWORD *)v4 + 24LL))(v4, a1);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&ppvOut);
  return a1;
}
