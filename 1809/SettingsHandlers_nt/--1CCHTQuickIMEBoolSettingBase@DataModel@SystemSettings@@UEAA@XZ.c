/*
 * XREFs of ??1CCHTQuickIMEBoolSettingBase@DataModel@SystemSettings@@UEAA@XZ @ 0x180133B70
 * Callers:
 *     ??_ECCHTQuickIMEBoolSettingBase@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180136700 (--_ECCHTQuickIMEBoolSettingBase@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_GCCHTQuickIME_IsAssociatedPhraseEnabled@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801367C0 (--_GCCHTQuickIME_IsAssociatedPhraseEnabled@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_GCCHTQuickIME_IsBeepFeedbackEnabled@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180136850 (--_GCCHTQuickIME_IsBeepFeedbackEnabled@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_ECCHTQuickIME_IsHKSCSEnabled@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801368E0 (--_ECCHTQuickIME_IsHKSCSEnabled@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Unregister@?$CSingletonHelper@U_OptionalFeaturesNotificationItem@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800E3858 (-Unregister@-$CSingletonHelper@U_OptionalFeaturesNotificationItem@DataModel@SystemSettings@@@Dat.c)
 */

void __fastcall SystemSettings::DataModel::CCHTQuickIMEBoolSettingBase::~CCHTQuickIMEBoolSettingBase(RTL_SRWLOCK *this)
{
  this->Ptr = &SystemSettings::DataModel::CCHTQuickIMEBoolSettingBase::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  this[1].Ptr = &SystemSettings::Personalization::CLockScreenBackground::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  this[2].Ptr = &SystemSettings::DataModel::CSlowKeysDwordRangeSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  this[3].Ptr = &SystemSettings::DataModel::CKeyboardAvailableLanguageCollectionSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  this[4].Ptr = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  this[5].Ptr = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  this[26].Ptr = &SystemSettings::DataModel::CJapaneseIMEBoolSettingBase::`vftable';
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::_OptionalFeaturesNotificationItem>::Unregister(
    (__int64)&g_CHTQuickIMELogicSingleton,
    this + 26);
  SystemSettings::DataModel::CSModeDisplayStringSetting::~CSModeDisplayStringSetting((__int64)this);
}
