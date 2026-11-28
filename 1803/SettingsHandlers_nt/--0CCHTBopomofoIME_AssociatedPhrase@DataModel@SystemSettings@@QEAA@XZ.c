/*
 * XREFs of ??0CCHTBopomofoIME_AssociatedPhrase@DataModel@SystemSettings@@QEAA@XZ @ 0x180121EF0
 * Callers:
 *     ??$Make@VCCHTBopomofoIME_AssociatedPhrase@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCHTBopomofoIME_AssociatedPhrase@DataModel@SystemSettings@@@12@XZ @ 0x18011AB00 (--$Make@VCCHTBopomofoIME_AssociatedPhrase@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@Y.c)
 * Callees:
 *     ??0CCHTBopomofoIMEBoolSettingBase@DataModel@SystemSettings@@QEAA@XZ @ 0x180121DA8 (--0CCHTBopomofoIMEBoolSettingBase@DataModel@SystemSettings@@QEAA@XZ.c)
 */

SystemSettings::DataModel::CCHTBopomofoIME_AssociatedPhrase *__fastcall SystemSettings::DataModel::CCHTBopomofoIME_AssociatedPhrase::CCHTBopomofoIME_AssociatedPhrase(
        SystemSettings::DataModel::CCHTBopomofoIME_AssociatedPhrase *this)
{
  SystemSettings::DataModel::CCHTBopomofoIMEBoolSettingBase::CCHTBopomofoIMEBoolSettingBase(this);
  *(_QWORD *)this = &SystemSettings::DataModel::CCHTBopomofoIME_AssociatedPhrase::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CSetDateTimeFlyout::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCHTBopomofoIME_AssociatedPhrase::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CCHTBopomofoIME_AssociatedPhrase::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::DataModel::CCHTBopomofoIME_AssociatedPhrase::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeLeadKeySetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 26) = &SystemSettings::DataModel::CJapaneseIMEBoolSettingBase::`vftable';
  return this;
}
