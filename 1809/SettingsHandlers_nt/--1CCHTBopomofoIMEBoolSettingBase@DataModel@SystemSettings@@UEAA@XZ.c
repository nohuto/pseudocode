/*
 * XREFs of ??1CCHTBopomofoIMEBoolSettingBase@DataModel@SystemSettings@@UEAA@XZ @ 0x180133548
 * Callers:
 *     _SystemSettings::DataModel::CCHTBopomofoIME_IsToolBarEnabled::CCHTBopomofoIME_IsToolBarEnabled_::_1_::dtor$0 @ 0x18004BFE8 (_SystemSettings--DataModel--CCHTBopomofoIME_IsToolBarEnabled--CCHTBopomofoIME_IsToolBarEnabled_-.c)
 *     ??1CCHTBopomofoIME_IsToolBarEnabled@DataModel@SystemSettings@@UEAA@XZ @ 0x18004CDFC (--1CCHTBopomofoIME_IsToolBarEnabled@DataModel@SystemSettings@@UEAA@XZ.c)
 *     _SystemSettings::DataModel::CCHTBopomofoIME_AssociatedPhrase::CCHTBopomofoIME_AssociatedPhrase_::_1_::dtor$0 @ 0x18012DEF8 (_SystemSettings--DataModel--CCHTBopomofoIME_AssociatedPhrase--CCHTBopomofoIME_AssociatedPhrase_-.c)
 *     ??1CCHTBopomofoIME_AssociatedPhrase@DataModel@SystemSettings@@UEAA@XZ @ 0x180133660 (--1CCHTBopomofoIME_AssociatedPhrase@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CCHTBopomofoIME_IsInputHistoryEnabled@DataModel@SystemSettings@@UEAA@XZ @ 0x1801337FC (--1CCHTBopomofoIME_IsInputHistoryEnabled@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??_ECCHTBopomofoIMEBoolSettingBase@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180136250 (--_ECCHTBopomofoIMEBoolSettingBase@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Unregister@?$CSingletonHelper@U_OptionalFeaturesNotificationItem@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800E3858 (-Unregister@-$CSingletonHelper@U_OptionalFeaturesNotificationItem@DataModel@SystemSettings@@@Dat.c)
 */

void __fastcall SystemSettings::DataModel::CCHTBopomofoIMEBoolSettingBase::~CCHTBopomofoIMEBoolSettingBase(
        RTL_SRWLOCK *this)
{
  this->Ptr = &SystemSettings::DataModel::CCHTBopomofoIMEBoolSettingBase::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  this[1].Ptr = &SystemSettings::Personalization::CLockScreenBackground::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  this[2].Ptr = &SystemSettings::DataModel::CSlowKeysDwordRangeSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  this[3].Ptr = &SystemSettings::DataModel::CKeyboardAvailableLanguageCollectionSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  this[4].Ptr = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  this[5].Ptr = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  this[26].Ptr = &SystemSettings::DataModel::CJapaneseIMEBoolSettingBase::`vftable';
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::_OptionalFeaturesNotificationItem>::Unregister(
    (__int64)&g_CHTBopomofoIMELogicSingleton,
    this + 26);
  SystemSettings::DataModel::CSModeDisplayStringSetting::~CSModeDisplayStringSetting((__int64)this);
}
