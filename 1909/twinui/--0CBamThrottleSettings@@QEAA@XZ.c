/*
 * XREFs of ??0CBamThrottleSettings@@QEAA@XZ @ 0x180070550
 * Callers:
 *     ??$MakeAndInitialize@VCBamThrottleSettings@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800700F4 (--$MakeAndInitialize@VCBamThrottleSettings@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnk.c)
 * Callees:
 *     ??0CGITRegistrationList@@QEAA@XZ @ 0x1800544C8 (--0CGITRegistrationList@@QEAA@XZ.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCImmersiveShellComponentWithGITSite@@VFtmBase@23@UIImmersiveShellHookNotification@@UIImmersiveMonitorNotification@@UIBamThrottleSettings@@@WRL@Microsoft@@QEAA@XZ @ 0x180070698 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCImmersiveShellComponent_ea_180070698.c)
 *     TraceLoggingRegisterEx @ 0x18007D1EC (TraceLoggingRegisterEx.c)
 */

// Hidden C++ exception states: #wind=6
CBamThrottleSettings *__fastcall CBamThrottleSettings::CBamThrottleSettings(CBamThrottleSettings *this)
{
  TLG_PENABLECALLBACK v2; // rdx
  PVOID v3; // r8

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase,IImmersiveShellHookNotification,IImmersiveMonitorNotification,IBamThrottleSettings>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase,IImmersiveShellHookNotification,IImmersiveMonitorNotification,IBamThrottleSettings>(this);
  *(_QWORD *)this = &CBamThrottleSettings::`vftable';
  *((_QWORD *)this + 5) = &CBamThrottleSettings::`vftable'{for `IImmersiveShellComponent'};
  *((_QWORD *)this + 6) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase,IImmersiveShellHookNotification,IImmersiveMonitorNotification,IBamThrottleSettings>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>'};
  *((_QWORD *)this + 13) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase,IImmersiveShellHookNotification,IImmersiveMonitorNotification,IBamThrottleSettings>::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IImmersiveShellHookNotification,IImmersiveMonitorNotification,IBamThrottleSettings>>'};
  *((_QWORD *)this + 17) = &CBamThrottleSettings::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveShellHookNotification,IImmersiveMonitorNotification,IBamThrottleSettings>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IImmersiveShellHookNotification,IImmersiveMonitorNotification,IBamThrottleSettings>>'};
  *((_QWORD *)this + 18) = &CBamThrottleSettings::`vftable'{for `IImmersiveMonitorNotification'};
  *((_QWORD *)this + 19) = &CBamThrottleSettings::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IBamThrottleSettings>'};
  *((_QWORD *)this + 21) = 0LL;
  *((_QWORD *)this + 22) = 0LL;
  *((_QWORD *)this + 23) = (char *)this + 184;
  *((_QWORD *)this + 24) = (char *)this + 184;
  *((_QWORD *)this + 25) = 0LL;
  *((_QWORD *)this + 26) = 0LL;
  *((_WORD *)this + 108) = 2048;
  *((_QWORD *)this + 28) = 0LL;
  *((_QWORD *)this + 29) = 0LL;
  *((_QWORD *)this + 30) = 0LL;
  *((_QWORD *)this + 31) = (char *)this + 248;
  *((_QWORD *)this + 32) = (char *)this + 248;
  *((_QWORD *)this + 33) = 0LL;
  *((_QWORD *)this + 34) = 0LL;
  *((_WORD *)this + 140) = 2048;
  *((_DWORD *)this + 72) = 0;
  *((_QWORD *)this + 37) = 0LL;
  *((_QWORD *)this + 38) = 0LL;
  *((_QWORD *)this + 39) = 0LL;
  *((_QWORD *)this + 40) = 0LL;
  *(_QWORD *)((char *)this + 332) = 5000LL;
  *((_DWORD *)this + 85) = SHTaskPoolGetUniqueContext();
  CGITRegistrationList::CGITRegistrationList((CBamThrottleSettings *)((char *)this + 344));
  TraceLoggingRegisterEx((TraceLoggingHProvider)&dword_1805CC778, v2, v3);
  *((_QWORD *)this + 22) = 0LL;
  return this;
}
