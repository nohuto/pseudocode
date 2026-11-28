/*
 * XREFs of ??1COptionalFeaturesCollectionSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x18016C67C
 * Callers:
 *     ??_GCOptionalFeaturesCollectionSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18016C63C (--_GCOptionalFeaturesCollectionSetting@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?GetCurrent@COptionalFeaturesStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x18016C1B4 (-GetCurrent@COptionalFeaturesStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 *     ?Unregister@?$CSingletonHelper@U_OptionalFeaturesNotificationItem@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180171A78 (-Unregister@-$CSingletonHelper@U_OptionalFeaturesNotificationItem@DataModel@SystemSettings@@@Dat.c)
 */

void __fastcall SystemSettings::DataModel::COptionalFeaturesCollectionSetting::~COptionalFeaturesCollectionSetting(
        SystemSettings::DataModel::COptionalFeaturesCollectionSetting *this)
{
  char *v2; // rcx

  *(_QWORD *)this = &SystemSettings::DataModel::COptionalFeaturesCollectionSetting::`vftable';
  *((_QWORD *)this + 4) = &SystemSettings::DataModel::COptionalFeaturesCollectionSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 5) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 6) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 7) = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 8) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 9) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  if ( SystemSettings::DataModel::COptionalFeaturesStateSingleton::GetCurrent() )
  {
    v2 = (char *)SystemSettings::DataModel::COptionalFeaturesStateSingleton::GetCurrent() + 40;
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::_OptionalFeaturesNotificationItem>::Unregister(
      v2,
      this);
  }
  SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CCollectionSetting>::~CGenericAsyncHelper<SystemSettings::DataModel::CCollectionSetting>((_QWORD *)this + 4);
}
