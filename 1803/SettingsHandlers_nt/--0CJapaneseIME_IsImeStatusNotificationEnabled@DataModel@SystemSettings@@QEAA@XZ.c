/*
 * XREFs of ??0CJapaneseIME_IsImeStatusNotificationEnabled@DataModel@SystemSettings@@QEAA@XZ @ 0x180049338
 * Callers:
 *     ??$Make@VCJapaneseIME_IsImeStatusNotificationEnabled@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCJapaneseIME_IsImeStatusNotificationEnabled@DataModel@SystemSettings@@@12@XZ @ 0x1800481C8 (--$Make@VCJapaneseIME_IsImeStatusNotificationEnabled@DataModel@SystemSettings@@$$V@Details@WRL@M.c)
 * Callees:
 *     ??0CJapaneseIMEBoolSettingBase@DataModel@SystemSettings@@QEAA@XZ @ 0x1801229E8 (--0CJapaneseIMEBoolSettingBase@DataModel@SystemSettings@@QEAA@XZ.c)
 */

SystemSettings::DataModel::CJapaneseIME_IsImeStatusNotificationEnabled *__fastcall SystemSettings::DataModel::CJapaneseIME_IsImeStatusNotificationEnabled::CJapaneseIME_IsImeStatusNotificationEnabled(
        SystemSettings::DataModel::CJapaneseIME_IsImeStatusNotificationEnabled *this)
{
  SystemSettings::DataModel::CJapaneseIMEBoolSettingBase::CJapaneseIMEBoolSettingBase(this);
  *(_QWORD *)this = &SystemSettings::DataModel::CJapaneseIME_IsImeStatusNotificationEnabled::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CJapaneseIME_IsImeStatusNotificationEnabled::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CJapaneseIME_IsImeStatusNotificationEnabled::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CJapaneseIME_IsImeStatusNotificationEnabled::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::DataModel::CJapaneseIME_IsImeStatusNotificationEnabled::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::DataModel::CJapaneseIME_IsImeStatusNotificationEnabled::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 26) = &SystemSettings::DataModel::CJapaneseIMEBoolSettingBase::`vftable';
  return this;
}
