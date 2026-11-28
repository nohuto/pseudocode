/*
 * XREFs of ??1CCHSPinyinIME_ImportSelfLearnedPhrases@DataModel@SystemSettings@@UEAA@XZ @ 0x18013235C
 * Callers:
 *     ??_ECCHSPinyinIME_ImportSelfLearnedPhrases@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180135A50 (--_ECCHSPinyinIME_ImportSelfLearnedPhrases@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Unregister@?$CSingletonHelper@U_OptionalFeaturesNotificationItem@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800E3858 (-Unregister@-$CSingletonHelper@U_OptionalFeaturesNotificationItem@DataModel@SystemSettings@@@Dat.c)
 */

void __fastcall SystemSettings::DataModel::CCHSPinyinIME_ImportSelfLearnedPhrases::~CCHSPinyinIME_ImportSelfLearnedPhrases(
        RTL_SRWLOCK *this)
{
  this->Ptr = &SystemSettings::DataModel::CCHSPinyinIME_ImportSelfLearnedPhrases::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  this[1].Ptr = &SystemSettings::DataModel::CSetDateTimeFlyout::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  this[2].Ptr = &SystemSettings::DataModel::CCHSPinyinIME_ImportSelfLearnedPhrases::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  this[3].Ptr = &SystemSettings::DataModel::CCHSPinyinIME_ImportSelfLearnedPhrases::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  this[4].Ptr = &SystemSettings::DataModel::CCHSPinyinIME_ImportSelfLearnedPhrases::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  this[5].Ptr = &SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeLeadKeySetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  this[27].Ptr = &SystemSettings::DataModel::CCHSPinyinIME_ExportSelfLearnedPhrases::`vftable';
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::_OptionalFeaturesNotificationItem>::Unregister(
    (__int64)&g_CHSPinyinIMELogicSingleton,
    this + 27);
  SystemSettings::DataModel::CCHSPinyinIME_FileOpenPicker::~CCHSPinyinIME_FileOpenPicker((SystemSettings::DataModel::CCHSPinyinIME_FileOpenPicker *)this);
}
