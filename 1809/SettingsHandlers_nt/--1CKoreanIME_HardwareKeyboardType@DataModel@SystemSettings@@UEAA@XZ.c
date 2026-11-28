/*
 * XREFs of ??1CKoreanIME_HardwareKeyboardType@DataModel@SystemSettings@@UEAA@XZ @ 0x1801343E4
 * Callers:
 *     ??_ECKoreanIME_HardwareKeyboardType@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180136CB0 (--_ECKoreanIME_HardwareKeyboardType@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Unregister@?$CSingletonHelper@U_OptionalFeaturesNotificationItem@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800E3858 (-Unregister@-$CSingletonHelper@U_OptionalFeaturesNotificationItem@DataModel@SystemSettings@@@Dat.c)
 */

void __fastcall SystemSettings::DataModel::CKoreanIME_HardwareKeyboardType::~CKoreanIME_HardwareKeyboardType(
        RTL_SRWLOCK *this)
{
  this->Ptr = &SystemSettings::DataModel::CKoreanIME_HardwareKeyboardType::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  this[1].Ptr = &SystemSettings::DataModel::CSetDateTimeFlyout::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  this[2].Ptr = &SystemSettings::DataModel::CKoreanIME_HardwareKeyboardType::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  this[3].Ptr = &SystemSettings::DataModel::CKoreanIME_HardwareKeyboardType::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  this[4].Ptr = &SystemSettings::DataModel::CKoreanIME_HardwareKeyboardType::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  this[5].Ptr = &SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeLeadKeySetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  this[33].Ptr = &SystemSettings::DataModel::CJapaneseIMEBoolSettingBase::`vftable';
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::_OptionalFeaturesNotificationItem>::Unregister(
    (__int64)&g_KoreanIMELogicSingleton,
    this + 33);
  SystemSettings::DataModel::CLanguageIMEListSettingBase::~CLanguageIMEListSettingBase((SystemSettings::DataModel::CLanguageIMEListSettingBase *)this);
}
