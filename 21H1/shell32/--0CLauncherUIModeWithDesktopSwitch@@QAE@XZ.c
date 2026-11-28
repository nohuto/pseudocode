/*
 * XREFs of ??0CLauncherUIModeWithDesktopSwitch@@QAE@XZ @ 0x69D02E4E
 * Callers:
 *     ??$MakeAndInitialize@VCLauncherUIModeWithDesktopSwitch@@V1@AAW4EC_HOST_UI_MODE@@W4LAUNCHER_SERVICES_OPTIONS@@AAPAUIUnknown@@@Details@WRL@Microsoft@@YGJPAPAVCLauncherUIModeWithDesktopSwitch@@AAW4EC_HOST_UI_MODE@@$$QAW4LAUNCHER_SERVICES_OPTIONS@@AAPAUIUnknown@@@Z @ 0x69D02C72 (--$MakeAndInitialize@VCLauncherUIModeWithDesktopSwitch@@V1@AAW4EC_HOST_UI_MODE@@W4LAUNCHER_SERVI.c)
 * Callees:
 *     ??0CLauncherUIMode@@QAE@XZ @ 0x69A3AC0E (--0CLauncherUIMode@@QAE@XZ.c)
 */

CLauncherUIModeWithDesktopSwitch *__thiscall CLauncherUIModeWithDesktopSwitch::CLauncherUIModeWithDesktopSwitch(
        CLauncherUIModeWithDesktopSwitch *this)
{
  CLauncherUIModeWithDesktopSwitch *result; // eax

  CLauncherUIMode::CLauncherUIMode(this);
  *(_DWORD *)this = &CLauncherUIModeWithDesktopSwitch::`vftable';
  result = this;
  *((_DWORD *)this + 5) = &CLauncherUIModeWithDesktopSwitch::`vftable'{for `IServiceProvider'};
  *((_DWORD *)this + 6) = &CLauncherUIModeWithDesktopSwitch::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IShouldSwitchToDesktop,ILayoutPreferencesOnAppLaunch,IExecuteCommandHost,ILocalCopyDownloadSettings,IWakeOnRPCCalls,ILaunchTargetMonitor,IUpdateViewValueSet,ILaunchUIContextProvider,Microsoft::WRL::FtmBase>'};
  *((_DWORD *)this + 7) = &CLauncherUIModeWithDesktopSwitch::`vftable'{for `ILayoutPreferencesOnAppLaunch'};
  *((_DWORD *)this + 8) = &CLauncherUIModeWithDesktopSwitch::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IExecuteCommandHost,ILocalCopyDownloadSettings,IWakeOnRPCCalls,ILaunchTargetMonitor,IUpdateViewValueSet,ILaunchUIContextProvider,Microsoft::WRL::FtmBase>'};
  *((_DWORD *)this + 9) = &CLauncherUIModeWithDesktopSwitch::`vftable'{for `ILocalCopyDownloadSettings'};
  *((_DWORD *)this + 10) = &CLauncherUIModeWithDesktopSwitch::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IWakeOnRPCCalls,ILaunchTargetMonitor,IUpdateViewValueSet,ILaunchUIContextProvider,Microsoft::WRL::FtmBase>'};
  *((_DWORD *)this + 11) = &CLauncherUIModeWithDesktopSwitch::`vftable'{for `ILaunchTargetMonitor'};
  *((_DWORD *)this + 12) = &CLauncherUIModeWithDesktopSwitch::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IUpdateViewValueSet,ILaunchUIContextProvider,Microsoft::WRL::FtmBase>'};
  *((_DWORD *)this + 13) = &CLauncherUIModeWithDesktopSwitch::`vftable'{for `ILaunchUIContextProvider'};
  *((_DWORD *)this + 14) = &CLauncherUIModeWithDesktopSwitch::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  return result;
}
