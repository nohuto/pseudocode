/*
 * XREFs of ??1CKeyboardInstalledProfilesCollectionSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800F7EBC
 * Callers:
 *     ??_ECKeyboardInstalledProfilesCollectionSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800F80C4 (--_ECKeyboardInstalledProfilesCollectionSetting@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Unregister@?$CSingletonHelper@AEAUSKeyboardNotification@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800F9CA4 (-Unregister@-$CSingletonHelper@AEAUSKeyboardNotification@@@DataModel@SystemSettings@@QEAAXPEAVCC.c)
 */

void __fastcall SystemSettings::DataModel::CKeyboardInstalledProfilesCollectionSetting::~CKeyboardInstalledProfilesCollectionSetting(
        SystemSettings::DataModel::CKeyboardInstalledProfilesCollectionSetting *this)
{
  SystemSettings::DataModel::CCollectionSetting *v1; // rbx

  *(_QWORD *)this = &SystemSettings::DataModel::CKeyboardInstalledProfilesCollectionSetting::`vftable';
  v1 = (SystemSettings::DataModel::CKeyboardInstalledProfilesCollectionSetting *)((char *)this + 32);
  *((_QWORD *)this + 4) = &SystemSettings::DataModel::CKeyboardInstalledProfilesCollectionSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 5) = &SystemSettings::Personalization::CLockScreenBackground::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 6) = &SystemSettings::DataModel::CSlowKeysDwordRangeSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 7) = &SystemSettings::DataModel::CKeyboardAvailableLanguageCollectionSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 8) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 9) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  SystemSettings::DataModel::CSingletonHelper<SKeyboardNotification &>::Unregister(this, this);
  SystemSettings::DataModel::CCollectionSetting::~CCollectionSetting(v1);
}
