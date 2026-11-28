/*
 * XREFs of ??1CJapaneseIME_IsKanaInputEnabled@DataModel@SystemSettings@@UEAA@XZ @ 0x180127D10
 * Callers:
 *     ??_ECJapaneseIME_IsKanaInputEnabled@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18012A0F0 (--_ECJapaneseIME_IsKanaInputEnabled@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::CJapaneseIME_IsKanaInputEnabled::~CJapaneseIME_IsKanaInputEnabled(
        SystemSettings::DataModel::CJapaneseIME_IsKanaInputEnabled *this)
{
  *(_QWORD *)this = &SystemSettings::DataModel::CJapaneseIME_IsKanaInputEnabled::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CSetDateTimeFlyout::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CJapaneseIME_IsKanaInputEnabled::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CJapaneseIME_IsKanaInputEnabled::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::DataModel::CJapaneseIME_IsKanaInputEnabled::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeLeadKeySetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 26) = &SystemSettings::DataModel::CJapaneseIMEBoolSettingBase::`vftable';
  SystemSettings::DataModel::CJapaneseIMEBoolSettingBase::~CJapaneseIMEBoolSettingBase(this);
}
