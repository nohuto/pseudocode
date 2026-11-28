/*
 * XREFs of ??1CCHSPinyinIME_DoublePinyinSchemeBindingKeySetting@DataModel@SystemSettings@@UEAA@XZ @ 0x180125098
 * Callers:
 *     ??_GCCHSPinyinIME_DoublePinyinSchemeBindingKeySetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180128E00 (--_GCCHSPinyinIME_DoublePinyinSchemeBindingKeySetting@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Unregister@?$CSingletonHelper@ULanguageFeaturesOnDemandNotificationData@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1801C6C9C (-Unregister@-$CSingletonHelper@ULanguageFeaturesOnDemandNotificationData@@@DataModel@SystemSetti.c)
 */

void __fastcall SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeBindingKeySetting::~CCHSPinyinIME_DoublePinyinSchemeBindingKeySetting(
        SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeBindingKeySetting *this)
{
  *(_QWORD *)this = &SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeBindingKeySetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CSetDateTimeFlyout::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeBindingKeySetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeBindingKeySetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeBindingKeySetting::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeLeadKeySetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 33) = &SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeBindingKeySetting::`vftable';
  SystemSettings::DataModel::CSingletonHelper<LanguageFeaturesOnDemandNotificationData>::Unregister(
    &g_CHSPinyinIMELogicSingleton,
    (char *)this + 264);
  SystemSettings::DataModel::CLanguageIMEListSettingBase::~CLanguageIMEListSettingBase(this);
}
