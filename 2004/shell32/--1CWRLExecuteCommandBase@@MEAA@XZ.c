/*
 * XREFs of ??1CWRLExecuteCommandBase@@MEAA@XZ @ 0x1803F3CC4
 * Callers:
 *     ??_GCExecuteAppIDAndActivationContext@@UEAAPEAXI@Z @ 0x1803F3D50 (--_GCExecuteAppIDAndActivationContext@@UEAAPEAXI@Z.c)
 *     ??_GCWRLExecuteCommandBase@@MEAAPEAXI@Z @ 0x1803F3DA0 (--_GCWRLExecuteCommandBase@@MEAAPEAXI@Z.c)
 *     ??_E?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCWRLExecuteCommandBase@@UIExecuteCommandApplicationHostEnvironment@@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x1803F50E0 (--_E-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCWRLExecuteCommandBase@@UIExecuteCom.c)
 *     ??_E?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIInitializeCommand@@VCWRLExecuteCommandBase@@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x1803F5B54 (--_E-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIInitializeCommand@@VCW_ea_1803F5B54.c)
 *     ??_GCExecuteVerbOnProperty@@UEAAPEAXI@Z @ 0x1803F5BA0 (--_GCExecuteVerbOnProperty@@UEAAPEAXI@Z.c)
 *     ??_G?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIInitializeCommand@@UIExecuteCommandHandlerCapability@@VCWRLExecuteCommandBase@@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x1803F95E4 (--_G-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIInitializeCommand@@UIExecuteCommand.c)
 *     ??_GCOpenDefaultLocationCommand@@UEAAPEAXI@Z @ 0x1803F9630 (--_GCOpenDefaultLocationCommand@@UEAAPEAXI@Z.c)
 *     ??1LaunchSettingsPageHandler@@EEAA@XZ @ 0x1803F9D88 (--1LaunchSettingsPageHandler@@EEAA@XZ.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180034100 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18004ACC4 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     Str_SetPtrW @ 0x180099830 (Str_SetPtrW.c)
 */

void __fastcall CWRLExecuteCommandBase::~CWRLExecuteCommandBase(CWRLExecuteCommandBase *this)
{
  *(_QWORD *)this = &CWRLExecuteCommandBase::`vftable'{for `IExecuteCommand'};
  *((_QWORD *)this + 1) = &CWRLExecuteCommandBase::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectWithAssociationElement,IObjectWithSelection,CWRLObjectWithSite>'};
  *((_QWORD *)this + 2) = &CWRLExecuteCommandBase::`vftable'{for `IObjectWithSelection'};
  *((_QWORD *)this + 3) = &CWRLExecuteCommandBase::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>>'};
  g_pfn_Str_SetPtrW((LPWSTR *)this + 11, 0LL);
  g_pfn_Str_SetPtrW((LPWSTR *)this + 12, 0LL);
  SafeRelease<IShellItemArray>((__int64 *)this + 15);
  SafeRelease<IShellItemArray>((__int64 *)this + 13);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 14);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 5);
}
