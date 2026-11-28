/*
 * XREFs of ??0CBamThrottleSettings@@QEAA@XZ @ 0x180106200
 * Callers:
 *     ??$MakeAndInitialize@VCBamThrottleSettings@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180106034 (--$MakeAndInitialize@VCBamThrottleSettings@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnk.c)
 * Callees:
 *     TraceLoggingRegisterEx @ 0x180042B2C (TraceLoggingRegisterEx.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCImmersiveShellComponentWithGITSite@@VFtmBase@23@UIImmersiveShellHookNotification@@UIImmersiveMonitorNotification@@@WRL@Microsoft@@QEAA@XZ @ 0x180106104 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCImmersiveShellComponent_ea_180106104.c)
 */

// Hidden C++ exception states: #wind=1
CBamThrottleSettings *__fastcall CBamThrottleSettings::CBamThrottleSettings(CBamThrottleSettings *this)
{
  TLG_PENABLECALLBACK v2; // rdx
  PVOID v3; // r8

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase,IImmersiveShellHookNotification,IImmersiveMonitorNotification>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase,IImmersiveShellHookNotification,IImmersiveMonitorNotification>((__int64)this);
  *(_QWORD *)this = &CBamThrottleSettings::`vftable'{for `Microsoft::WRL::Details::Selector<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>,Microsoft::WRL::FtmBase,IImmersiveShellHookNotification,IImmersiveMonitorNotification>>'};
  *((_QWORD *)this + 5) = &CBamThrottleSettings::`vftable'{for `IImmersiveShellComponent'};
  *((_QWORD *)this + 6) = &CBamThrottleSettings::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>'};
  *((_QWORD *)this + 13) = &CBamThrottleSettings::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IImmersiveShellHookNotification,IImmersiveMonitorNotification>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>,Microsoft::WRL::FtmBase,IImmersiveShellHookNotification,IImmersiveMonitorNotification>>'};
  *((_QWORD *)this + 17) = &CBamThrottleSettings::`vftable'{for `IImmersiveShellHookNotification'};
  *((_QWORD *)this + 18) = &CBamThrottleSettings::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveMonitorNotification>'};
  *((_QWORD *)this + 20) = 0LL;
  *((_QWORD *)this + 21) = 0LL;
  *((_QWORD *)this + 22) = (char *)this + 176;
  *((_QWORD *)this + 23) = (char *)this + 176;
  *((_QWORD *)this + 24) = 0LL;
  *((_QWORD *)this + 25) = 0LL;
  *((_WORD *)this + 104) = 2048;
  *((_QWORD *)this + 27) = (char *)this + 216;
  *((_QWORD *)this + 28) = (char *)this + 216;
  *((_QWORD *)this + 29) = 0LL;
  *((_QWORD *)this + 30) = 0LL;
  *((_WORD *)this + 124) = 2048;
  *((_DWORD *)this + 64) = 0;
  *((_QWORD *)this + 33) = 0LL;
  *((_QWORD *)this + 34) = 0LL;
  *((_QWORD *)this + 35) = 0LL;
  *((_QWORD *)this + 36) = 0LL;
  *(_QWORD *)((char *)this + 300) = 5000LL;
  TraceLoggingRegisterEx((TraceLoggingHProvider)&hProvider, v2, v3);
  *((_QWORD *)this + 21) = 0LL;
  return this;
}
