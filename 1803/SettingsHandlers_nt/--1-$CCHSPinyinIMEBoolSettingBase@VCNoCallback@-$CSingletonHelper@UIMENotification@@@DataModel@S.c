/*
 * XREFs of ??1?$CCHSPinyinIMEBoolSettingBase@VCNoCallback@?$CSingletonHelper@UIMENotification@@@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x180124800
 * Callers:
 *     ??_G?$CCHSPinyinIMEBoolSettingBase@VCNoCallback@?$CSingletonHelper@UIMENotification@@@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180128A50 (--_G-$CCHSPinyinIMEBoolSettingBase@VCNoCallback@-$CSingletonHelper@UIMENotification@@@DataModel@.c)
 * Callees:
 *     ?Unregister@?$CSingletonHelper@ULanguageFeaturesOnDemandNotificationData@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1801C6C9C (-Unregister@-$CSingletonHelper@ULanguageFeaturesOnDemandNotificationData@@@DataModel@SystemSetti.c)
 */

__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIMEBoolSettingBase<SystemSettings::DataModel::CSingletonHelper<IMENotification>::CNoCallback>::~CCHSPinyinIMEBoolSettingBase<SystemSettings::DataModel::CSingletonHelper<IMENotification>::CNoCallback>(
        _QWORD *a1)
{
  *a1 = &SystemSettings::DataModel::CCHSPinyinIMEBoolSettingBase<SystemSettings::DataModel::CSingletonHelper<IMENotification>::CNoCallback>::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  a1[1] = &SystemSettings::Personalization::CLockScreenBackground::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  a1[2] = &SystemSettings::DataModel::CSlowKeysDwordRangeSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  a1[3] = &SystemSettings::DataModel::CKeyboardAvailableLanguageCollectionSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  a1[4] = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  a1[5] = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  a1[26] = &SystemSettings::DataModel::CJapaneseIMEBoolSettingBase::`vftable';
  SystemSettings::DataModel::CSingletonHelper<LanguageFeaturesOnDemandNotificationData>::Unregister(
    &g_CHSPinyinIMELogicSingleton,
    a1 + 26);
  return SystemSettings::DataModel::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::~CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>((__int64)a1);
}
