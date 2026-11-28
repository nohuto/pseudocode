/*
 * XREFs of ??1CCHTChangjieIMEBoolSettingBase@DataModel@SystemSettings@@UEAA@XZ @ 0x180133960
 * Callers:
 *     ??_GCCHTChangjieIMEBoolSettingBase@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180136450 (--_GCCHTChangjieIMEBoolSettingBase@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_ECCHTChangjieIME_IsAssociatedPhraseEnabled@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180136510 (--_ECCHTChangjieIME_IsAssociatedPhraseEnabled@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_ECCHTChangjieIME_IsBeepFeedbackEnabled@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801365A0 (--_ECCHTChangjieIME_IsBeepFeedbackEnabled@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_GCCHTChangjieIME_IsHKSCSEnabled@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180136630 (--_GCCHTChangjieIME_IsHKSCSEnabled@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Unregister@?$CSingletonHelper@U_OptionalFeaturesNotificationItem@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800E3858 (-Unregister@-$CSingletonHelper@U_OptionalFeaturesNotificationItem@DataModel@SystemSettings@@@Dat.c)
 */

void __fastcall SystemSettings::DataModel::CCHTChangjieIMEBoolSettingBase::~CCHTChangjieIMEBoolSettingBase(
        RTL_SRWLOCK *this)
{
  this->Ptr = &SystemSettings::DataModel::CCHTChangjieIMEBoolSettingBase::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  this[1].Ptr = &SystemSettings::Personalization::CLockScreenBackground::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  this[2].Ptr = &SystemSettings::DataModel::CSlowKeysDwordRangeSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  this[3].Ptr = &SystemSettings::DataModel::CKeyboardAvailableLanguageCollectionSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  this[4].Ptr = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  this[5].Ptr = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  this[26].Ptr = &SystemSettings::DataModel::CJapaneseIMEBoolSettingBase::`vftable';
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::_OptionalFeaturesNotificationItem>::Unregister(
    (__int64)&g_CHTChangjieIMELogicSingleton,
    this + 26);
  SystemSettings::DataModel::CSModeDisplayStringSetting::~CSModeDisplayStringSetting((__int64)this);
}
