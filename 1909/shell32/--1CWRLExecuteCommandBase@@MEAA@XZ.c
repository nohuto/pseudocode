/*
 * XREFs of ??1CWRLExecuteCommandBase@@MEAA@XZ @ 0x1803BE210
 * Callers:
 *     ??1CAvailabilityVerbBase@@UEAA@XZ @ 0x1803BE17C (--1CAvailabilityVerbBase@@UEAA@XZ.c)
 *     ??_G?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIInitializeCommand@@UIExecuteCommandHandlerCapability@@VCWRLExecuteCommandBase@@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x1803BE858 (--_G-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIInitializeCommand@@UIExecuteCommand.c)
 *     ??_GCUnpauseSyncVerb@@UEAAPEAXI@Z @ 0x1803BE8A0 (--_GCUnpauseSyncVerb@@UEAAPEAXI@Z.c)
 *     ??_GCSyncStateTogglePause@@UEAAPEAXI@Z @ 0x1803BE924 (--_GCSyncStateTogglePause@@UEAAPEAXI@Z.c)
 *     ??_GCWRLExecuteCommandBase@@MEAAPEAXI@Z @ 0x1803BE970 (--_GCWRLExecuteCommandBase@@MEAAPEAXI@Z.c)
 *     ??_GCExecuteAppIDAndActivationContext@@UEAAPEAXI@Z @ 0x1803C3100 (--_GCExecuteAppIDAndActivationContext@@UEAAPEAXI@Z.c)
 *     ??_E?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCWRLExecuteCommandBase@@UIExecuteCommandApplicationHostEnvironment@@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x1803C40B0 (--_E-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCWRLExecuteCommandBase@@UIExecuteCom.c)
 *     ??_E?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIInitializeCommand@@VCWRLExecuteCommandBase@@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x1803C4A88 (--_E-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIInitializeCommand@@VCW_ea_1803C4A88.c)
 *     ??_GCExecuteVerbOnProperty@@UEAAPEAXI@Z @ 0x1803C4AD0 (--_GCExecuteVerbOnProperty@@UEAAPEAXI@Z.c)
 *     ??_GCOpenDefaultLocationCommand@@UEAAPEAXI@Z @ 0x1803CCC90 (--_GCOpenDefaultLocationCommand@@UEAAPEAXI@Z.c)
 *     ??_GLaunchSettingsPageHandler@@EEAAPEAXI@Z @ 0x1803CD34C (--_GLaunchSettingsPageHandler@@EEAAPEAXI@Z.c)
 * Callees:
 *     Str_SetPtrW @ 0x1800311F0 (Str_SetPtrW.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800D6C54 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 */

void __fastcall CWRLExecuteCommandBase::~CWRLExecuteCommandBase(CWRLExecuteCommandBase *this)
{
  *(_QWORD *)this = &CWRLExecuteCommandBase::`vftable'{for `IExecuteCommand'};
  *((_QWORD *)this + 1) = &CAvailabilityVerbBase::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectWithAssociationElement,IObjectWithSelection,CWRLObjectWithSite>'};
  *((_QWORD *)this + 2) = &CSyncStateTogglePause::`vftable'{for `IObjectWithSelection'};
  *((_QWORD *)this + 3) = &CWRLExecuteCommandBase::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>>'};
  g_pfn_Str_SetPtrW((LPWSTR *)this + 11, 0LL);
  g_pfn_Str_SetPtrW((LPWSTR *)this + 12, 0LL);
  SafeRelease<IShellItemArray>((__int64 *)this + 15);
  SafeRelease<IShellItemArray>((__int64 *)this + 13);
  SafeRelease<IShellItemArray>((__int64 *)this + 14);
  Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)this + 5);
}
