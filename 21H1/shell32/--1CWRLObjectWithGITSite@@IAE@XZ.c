/*
 * XREFs of ??1CWRLObjectWithGITSite@@IAE@XZ @ 0x699056FD
 * Callers:
 *     ??_ETelemetryCorrelationVectorServiceProvider@@UAEPAXI@Z @ 0x699056B0 (--_ETelemetryCorrelationVectorServiceProvider@@UAEPAXI@Z.c)
 *     ??_G?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCWRLObjectWithGITSite@@UIServiceProvider@@UITelemetryCorrelationVector@@VFtmBase@23@@WRL@Microsoft@@UAEPAXI@Z @ 0x69A374B0 (--_G-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCWRLObjectWithGITSite@@UIServiceProv.c)
 *     ??_E?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCWRLObjectWithGITSite@@UIServiceProvider@@UIShouldSwitchToDesktop@@UILayoutPreferencesOnAppLaunch@@UIExecuteCommandHost@@UILocalCopyDownloadSettings@@UIWakeOnRPCCalls@@UILaunchTargetMonitor@@UIUpdateViewValueSet@@UILaunchUIContextProvider@@VFtmBase@23@@WRL@Microsoft@@UAEPAXI@Z @ 0x69A3B3F0 (--_E-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCWRLObjectWithGITSite@@UIServiceProv.c)
 *     ??_ECLauncherUIMode@@UAEPAXI@Z @ 0x69A3B520 (--_ECLauncherUIMode@@UAEPAXI@Z.c)
 *     ??1?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UILauncherOptions@System@Windows@@VLauncherViewOptions@@UILauncherOptions2@56@UILauncherOptions3@56@UILauncherOptions4@56@UILauncherOptions5@56@U?$CloakedIid@UILauncherOptionsInternal@Private@System@Windows@@@23@U?$CloakedIid@UIInitializeWithWindow@@@23@VFtmBase@23@@Details@WRL@Microsoft@@UAE@XZ @ 0x69AC9D47 (--1-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UILauncherOptions@System.c)
 *     ??_G?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCWRLObjectWithGITSite@@UIServiceProvider@@UILaunchSourceViewSizePreference@@UILaunchSourceAppUserModelId@@VFtmBase@23@@WRL@Microsoft@@UAEPAXI@Z @ 0x69D02EF0 (--_G-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCWRLObjectWithGITSite@@U_ea_69D02EF0.c)
 *     ??_GCLauncherUIModeWithDesktopSwitch@@UAEPAXI@Z @ 0x69D02F40 (--_GCLauncherUIModeWithDesktopSwitch@@UAEPAXI@Z.c)
 *     ??_ECSourceViewSizePreference@@UAEPAXI@Z @ 0x69D02FA0 (--_ECSourceViewSizePreference@@UAEPAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x698FFA20 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?Revoke@GlobalInterfaceTable@@SGXK@Z @ 0x69A38725 (-Revoke@GlobalInterfaceTable@@SGXK@Z.c)
 */

void __thiscall CWRLObjectWithGITSite::~CWRLObjectWithGITSite(CWRLObjectWithGITSite *this)
{
  int v2; // ecx
  unsigned int v3; // [esp+0h] [ebp-14h]

  v2 = *((_DWORD *)this + 3);
  *(_DWORD *)this = &LauncherViewOptions::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithGITSite>>'};
  if ( v2 )
  {
    GlobalInterfaceTable::Revoke(v3);
    *((_DWORD *)this + 3) = 0;
  }
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CSafeServiceSite **)this + 4);
}
