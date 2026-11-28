/*
 * XREFs of ??1CCHTQuickIMEBoolSettingBase@DataModel@SystemSettings@@UEAA@XZ @ 0x1801278D0
 * Callers:
 *     ??_ECCHTQuickIMEBoolSettingBase@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180129DC0 (--_ECCHTQuickIMEBoolSettingBase@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_GCCHTQuickIME_IsAssociatedPhraseEnabled@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180129E50 (--_GCCHTQuickIME_IsAssociatedPhraseEnabled@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_GCCHTQuickIME_IsBeepFeedbackEnabled@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180129ED0 (--_GCCHTQuickIME_IsBeepFeedbackEnabled@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_ECCHTQuickIME_IsHKSCSEnabled@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180129F50 (--_ECCHTQuickIME_IsHKSCSEnabled@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Unregister@?$CSingletonHelper@ULanguageFeaturesOnDemandNotificationData@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1801C6C9C (-Unregister@-$CSingletonHelper@ULanguageFeaturesOnDemandNotificationData@@@DataModel@SystemSetti.c)
 */

void __fastcall SystemSettings::DataModel::CCHTQuickIMEBoolSettingBase::~CCHTQuickIMEBoolSettingBase(
        SystemSettings::DataModel::CCHTQuickIMEBoolSettingBase *this)
{
  *(_QWORD *)this = &SystemSettings::DataModel::CCHTQuickIMEBoolSettingBase::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::CLockScreenBackground::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CSlowKeysDwordRangeSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CKeyboardAvailableLanguageCollectionSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 26) = &SystemSettings::DataModel::CJapaneseIMEBoolSettingBase::`vftable';
  SystemSettings::DataModel::CSingletonHelper<LanguageFeaturesOnDemandNotificationData>::Unregister(
    &g_CHTQuickIMELogicSingleton,
    (char *)this + 208);
  SystemSettings::DataModel::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::~CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>((__int64)this);
}
