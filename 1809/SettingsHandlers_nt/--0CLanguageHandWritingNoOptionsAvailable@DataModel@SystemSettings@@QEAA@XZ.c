/*
 * XREFs of ??0CLanguageHandWritingNoOptionsAvailable@DataModel@SystemSettings@@QEAA@XZ @ 0x18011C8A0
 * Callers:
 *     ??$Make@VCLanguageHandWritingNoOptionsAvailable@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCLanguageHandWritingNoOptionsAvailable@DataModel@SystemSettings@@@12@XZ @ 0x18011C0D8 (--$Make@VCLanguageHandWritingNoOptionsAvailable@DataModel@SystemSettings@@$$V@Details@WRL@Micros.c)
 * Callees:
 *     ?Register@?$CSingletonHelper@K@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18000EED8 (-Register@-$CSingletonHelper@K@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z.c)
 *     ??0CActionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18009D094 (--0CActionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CLanguageHandWritingNoOptionsAvailable::CLanguageHandWritingNoOptionsAvailable(
        RTL_SRWLOCK *this)
{
  this->Ptr = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::NarratorSettingNotificationType &>::CCallback::`vftable';
  this[3].Ptr = 0LL;
  this[2].Ptr = &this[1];
  this[1].Ptr = &this[1];
  SystemSettings::DataModel::CActionSetting::CActionSetting((SystemSettings::DataModel::CActionSetting *)&this[4]);
  this->Ptr = &SystemSettings::DataModel::CLanguageHandWritingNoOptionsAvailable::`vftable';
  this[4].Ptr = &SystemSettings::DataModel::CLanguageHandWritingNoOptionsAvailable::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  this[5].Ptr = &SystemSettings::DataModel::CSetDateTimeFlyout::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  this[6].Ptr = &SystemSettings::DataModel::CCanLocateLink::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  this[7].Ptr = &SystemSettings::DataModel::CActivationChangePK::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  this[8].Ptr = &SystemSettings::Accessibility::CBrailleAddDeviceSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  this[9].Ptr = &SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeLeadKeySetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  InitializeSRWLock(this + 31);
  this[32].Ptr = 0LL;
  this[33].Ptr = 0LL;
  SystemSettings::DataModel::CSingletonHelper<unsigned long>::Register(
    (char *)&CLanguageSpecificOptionSingleton<CHandWritingData>::s_languageHandWritingSingleton,
    (__int64)this);
  return this;
}
