/*
 * XREFs of ??1ColorSetting_AppsUseLightTheme@Personalization@SystemSettings@@UEAA@XZ @ 0x1801114B0
 * Callers:
 *     ??_GColorSetting_AppsUseLightTheme@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x180111470 (--_GColorSetting_AppsUseLightTheme@Personalization@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Unregister@?$CSingletonHelper@W4ColorNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180114B00 (-Unregister@-$CSingletonHelper@W4ColorNotification@Personalization@SystemSettings@@@DataModel@Sy.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

void __fastcall SystemSettings::Personalization::ColorSetting_AppsUseLightTheme::~ColorSetting_AppsUseLightTheme(
        SystemSettings::Personalization::ColorSetting_AppsUseLightTheme *this)
{
  __int64 v2; // rcx

  *(_QWORD *)this = &SystemSettings::Personalization::ColorSetting_AppsUseLightTheme::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 26) = &SystemSettings::Personalization::ColorSetting_SystemUsesLightTheme::`vftable';
  SystemSettings::Personalization::ColorSingleton::s_showColorModes = 0;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ColorNotification>::Unregister(this);
  v2 = *((_QWORD *)this + 24);
  if ( v2 )
  {
    *((_QWORD *)this + 24) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>::~CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>(this);
}
