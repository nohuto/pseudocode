/*
 * XREFs of ??_ERemoteDesktopPortHandler@RemoteDesktopHandlers@SystemSettings@@UEAAPEAXI@Z @ 0x1801C4C30
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CGenericAsyncHelper@VCSettingBase@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x180015E84 (--1-$CGenericAsyncHelper@VCSettingBase@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA.c)
 *     ?delete_registry_watcher_state@details@wil@@YAXPEAUregistry_watcher_state@12@@Z @ 0x1801C71D4 (-delete_registry_watcher_state@details@wil@@YAXPEAUregistry_watcher_state@12@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

SystemSettings::RemoteDesktopHandlers::RemoteDesktopPortHandler *__fastcall SystemSettings::RemoteDesktopHandlers::RemoteDesktopPortHandler::`vector deleting destructor'(
        SystemSettings::RemoteDesktopHandlers::RemoteDesktopPortHandler *this,
        struct wil::details::registry_watcher_state *a2)
{
  char v2; // bp
  wil::details *v4; // rsi
  DWORD LastError; // ebx
  struct wil::details::registry_watcher_state *v6; // rdx
  wil::details *v7; // rcx
  __int64 v8; // rcx

  v2 = (char)a2;
  *(_QWORD *)this = &SystemSettings::RemoteDesktopHandlers::RemoteDesktopPortHandler::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CPCSystemPenAndTouchStatus::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::ContinuumSetting::GetPCNameHandler::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::RemoteDesktopHandlers::RemoteDesktopPCDomainHandler::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  v4 = (wil::details *)*((_QWORD *)this + 26);
  if ( v4 )
  {
    LastError = GetLastError();
    wil::details::delete_registry_watcher_state(v4, v6);
    SetLastError(LastError);
  }
  *((_QWORD *)this + 26) = 0LL;
  if ( *((_QWORD *)this + 30) >= 8uLL )
    operator delete(*((void **)this + 27));
  *((_QWORD *)this + 30) = 7LL;
  *((_QWORD *)this + 29) = 0LL;
  *((_WORD *)this + 108) = 0;
  v7 = (wil::details *)*((_QWORD *)this + 26);
  if ( v7 )
    wil::details::delete_registry_watcher_state(v7, a2);
  v8 = *((_QWORD *)this + 24);
  if ( v8 )
  {
    *((_QWORD *)this + 24) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>::~CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>(this);
  if ( (v2 & 1) != 0 )
    operator delete(this);
  return this;
}
