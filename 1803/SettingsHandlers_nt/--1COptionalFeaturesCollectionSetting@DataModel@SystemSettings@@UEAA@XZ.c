/*
 * XREFs of ??1COptionalFeaturesCollectionSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1801D0420
 * Callers:
 *     ??_GCOptionalFeaturesCollectionSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801D0CBC (--_GCOptionalFeaturesCollectionSetting@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Unregister@?$CSingletonHelper@ULanguageFeaturesOnDemandNotificationData@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1801C6C9C (-Unregister@-$CSingletonHelper@ULanguageFeaturesOnDemandNotificationData@@@DataModel@SystemSetti.c)
 *     ?GetCurrent@COptionalFeaturesStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x1801D3280 (-GetCurrent@COptionalFeaturesStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 */

void __fastcall SystemSettings::DataModel::COptionalFeaturesCollectionSetting::~COptionalFeaturesCollectionSetting(
        RTL_SRWLOCK *this)
{
  struct SystemSettings::DataModel::COptionalFeaturesStateSingleton *Current; // rax

  this->Ptr = &SystemSettings::DataModel::COptionalFeaturesCollectionSetting::`vftable';
  this[4].Ptr = &SystemSettings::DataModel::COptionalFeaturesCollectionSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  this[5].Ptr = &SystemSettings::Personalization::CLockScreenBackground::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  this[6].Ptr = &SystemSettings::DataModel::CSlowKeysDwordRangeSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  this[7].Ptr = &SystemSettings::DataModel::CKeyboardAvailableLanguageCollectionSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  this[8].Ptr = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  this[9].Ptr = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  if ( SystemSettings::DataModel::COptionalFeaturesStateSingleton::GetCurrent() )
  {
    Current = SystemSettings::DataModel::COptionalFeaturesStateSingleton::GetCurrent();
    SystemSettings::DataModel::CSingletonHelper<LanguageFeaturesOnDemandNotificationData>::Unregister(
      (__int64)Current + 40,
      this);
  }
  SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CCollectionSetting>::~CGenericAsyncHelper<SystemSettings::DataModel::CCollectionSetting>((__int64)&this[4]);
}
