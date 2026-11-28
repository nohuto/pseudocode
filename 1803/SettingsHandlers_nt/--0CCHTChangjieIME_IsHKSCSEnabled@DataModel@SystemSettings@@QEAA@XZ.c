/*
 * XREFs of ??0CCHTChangjieIME_IsHKSCSEnabled@DataModel@SystemSettings@@QEAA@XZ @ 0x180122514
 * Callers:
 *     ??$Make@VCCHTChangjieIME_IsHKSCSEnabled@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCHTChangjieIME_IsHKSCSEnabled@DataModel@SystemSettings@@@12@XZ @ 0x18011B3C0 (--$Make@VCCHTChangjieIME_IsHKSCSEnabled@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-.c)
 * Callees:
 *     ??0CCHTChangjieIMEBoolSettingBase@DataModel@SystemSettings@@QEAA@XZ @ 0x180122258 (--0CCHTChangjieIMEBoolSettingBase@DataModel@SystemSettings@@QEAA@XZ.c)
 */

SystemSettings::DataModel::CCHTChangjieIME_IsHKSCSEnabled *__fastcall SystemSettings::DataModel::CCHTChangjieIME_IsHKSCSEnabled::CCHTChangjieIME_IsHKSCSEnabled(
        SystemSettings::DataModel::CCHTChangjieIME_IsHKSCSEnabled *this)
{
  SystemSettings::DataModel::CCHTChangjieIMEBoolSettingBase::CCHTChangjieIMEBoolSettingBase(this);
  *(_QWORD *)this = &SystemSettings::DataModel::CCHTChangjieIME_IsHKSCSEnabled::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CSetDateTimeFlyout::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCHTChangjieIME_IsHKSCSEnabled::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CCHTChangjieIME_IsHKSCSEnabled::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::DataModel::CCHTChangjieIME_IsHKSCSEnabled::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeLeadKeySetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 26) = &SystemSettings::DataModel::CJapaneseIMEBoolSettingBase::`vftable';
  return this;
}
