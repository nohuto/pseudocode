/*
 * XREFs of ??1ShellModeToggle@ShellMode@SystemSettings@@EEAA@XZ @ 0x1800D2634
 * Callers:
 *     ??_GShellModeToggle@ShellMode@SystemSettings@@EEAAPEAXI@Z @ 0x1800D2770 (--_GShellModeToggle@ShellMode@SystemSettings@@EEAAPEAXI@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ?Unregister@?$CSingletonHelper@_N@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800B40F0 (-Unregister@-$CSingletonHelper@_N@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z.c)
 *     ?Unregister@TabletModeAvailabilityEventListener@TabletModeAvailabilityEvents@@QEAAXXZ @ 0x1800D35C0 (-Unregister@TabletModeAvailabilityEventListener@TabletModeAvailabilityEvents@@QEAAXXZ.c)
 */

void __fastcall SystemSettings::ShellMode::ShellModeToggle::~ShellModeToggle(RTL_SRWLOCK *this)
{
  PVOID Ptr; // rcx
  TabletModeAvailabilityEvents::TabletModeAvailabilityEventListener *v3; // rcx
  PVOID v4; // rcx

  this->Ptr = &SystemSettings::ShellMode::ShellModeToggle::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  this[1].Ptr = &SystemSettings::Personalization::CLockScreenBackground::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  this[2].Ptr = &SystemSettings::DataModel::CSlowKeysDwordRangeSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  this[3].Ptr = &SystemSettings::DataModel::CKeyboardAvailableLanguageCollectionSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  this[4].Ptr = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  this[5].Ptr = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  this[26].Ptr = &SystemSettings::DataModel::CMouseCursorSetting::`vftable';
  this[30].Ptr = &SystemSettings::ShellMode::ShellModeToggle::`vftable'{for `TabletModeAvailabilityEvents::ITabletModeAvailabilityHandler'};
  SystemSettings::DataModel::CSingletonHelper<bool>::Unregister(
    (__int64)&SystemSettings::ShellMode::g_ShellModeSingleton,
    this + 26);
  Ptr = this[31].Ptr;
  if ( Ptr )
  {
    RtlUnsubscribeWnfNotificationWaitForCompletion(Ptr);
    this[31].Ptr = 0LL;
  }
  v3 = (TabletModeAvailabilityEvents::TabletModeAvailabilityEventListener *)this[33].Ptr;
  if ( v3 )
    TabletModeAvailabilityEvents::TabletModeAvailabilityEventListener::Unregister(v3);
  v4 = this[33].Ptr;
  if ( v4 )
  {
    this[33].Ptr = 0LL;
    (*(void (__fastcall **)(PVOID))(*(_QWORD *)v4 + 16LL))(v4);
  }
  SystemSettings::DataModel::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::~CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>((__int64)this);
}
