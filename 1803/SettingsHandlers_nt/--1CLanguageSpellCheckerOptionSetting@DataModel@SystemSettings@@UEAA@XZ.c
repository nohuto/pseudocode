/*
 * XREFs of ??1CLanguageSpellCheckerOptionSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x18010F648
 * Callers:
 *     ??_ECLanguageSpellCheckerOptionSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18010FBC0 (--_ECLanguageSpellCheckerOptionSetting@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::CLanguageSpellCheckerOptionSetting::~CLanguageSpellCheckerOptionSetting(
        __int64 this)
{
  *(_QWORD *)(this + 208) = 0LL;
  *(_QWORD *)(this + 216) = 0LL;
  *(_QWORD *)this = &SystemSettings::DataModel::CLanguageSpellCheckerOptionSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *(_QWORD *)(this + 8) = &SystemSettings::DataModel::CSetDateTimeFlyout::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *(_QWORD *)(this + 16) = &SystemSettings::DataModel::CLanguageSpellCheckerOptionSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *(_QWORD *)(this + 24) = &SystemSettings::DataModel::CLanguageSpellCheckerOptionSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *(_QWORD *)(this + 32) = &SystemSettings::DataModel::CLanguageSpellCheckerOptionSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *(_QWORD *)(this + 40) = &SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeLeadKeySetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  SystemSettings::DataModel::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::~CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>(this);
}
