/*
 * XREFs of ??0CLanguageSpellCheckerOptionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18010EA34
 * Callers:
 *     ?CreateInstance@CLanguageSpellCheckerOptionSetting@DataModel@SystemSettings@@SAJPEAVCTextServicesData@@PEAUSpellCheckerOptionItem@@PEAPEAV123@@Z @ 0x18011045C (-CreateInstance@CLanguageSpellCheckerOptionSetting@DataModel@SystemSettings@@SAJPEAVCTextService.c)
 * Callees:
 *     ??0CDataSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800139C8 (--0CDataSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

SystemSettings::DataModel::CLanguageSpellCheckerOptionSetting *__fastcall SystemSettings::DataModel::CLanguageSpellCheckerOptionSetting::CLanguageSpellCheckerOptionSetting(
        SystemSettings::DataModel::CLanguageSpellCheckerOptionSetting *this)
{
  SystemSettings::DataModel::CDataSetting::CDataSetting(this);
  *((_QWORD *)this + 26) = 0LL;
  *((_QWORD *)this + 27) = 0LL;
  *(_QWORD *)this = &SystemSettings::DataModel::CLanguageSpellCheckerOptionSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CSetDateTimeFlyout::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CLanguageSpellCheckerOptionSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CLanguageSpellCheckerOptionSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::DataModel::CLanguageSpellCheckerOptionSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeLeadKeySetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  return this;
}
