/*
 * XREFs of ??1CCHTChangjieIMEBoolSettingBase@DataModel@SystemSettings@@UEAA@XZ @ 0x1801276D0
 * Callers:
 *     ??_GCCHTChangjieIMEBoolSettingBase@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180129B80 (--_GCCHTChangjieIMEBoolSettingBase@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_ECCHTChangjieIME_IsAssociatedPhraseEnabled@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180129C10 (--_ECCHTChangjieIME_IsAssociatedPhraseEnabled@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_ECCHTChangjieIME_IsBeepFeedbackEnabled@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180129C90 (--_ECCHTChangjieIME_IsBeepFeedbackEnabled@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_GCCHTChangjieIME_IsHKSCSEnabled@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180129D10 (--_GCCHTChangjieIME_IsHKSCSEnabled@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Unregister@?$CSingletonHelper@ULanguageFeaturesOnDemandNotificationData@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1801C6C9C (-Unregister@-$CSingletonHelper@ULanguageFeaturesOnDemandNotificationData@@@DataModel@SystemSetti.c)
 */

void __fastcall SystemSettings::DataModel::CCHTChangjieIMEBoolSettingBase::~CCHTChangjieIMEBoolSettingBase(
        SystemSettings::DataModel::CCHTChangjieIMEBoolSettingBase *this)
{
  *(_QWORD *)this = &SystemSettings::DataModel::CCHTChangjieIMEBoolSettingBase::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::CLockScreenBackground::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CSlowKeysDwordRangeSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CKeyboardAvailableLanguageCollectionSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 26) = &SystemSettings::DataModel::CJapaneseIMEBoolSettingBase::`vftable';
  SystemSettings::DataModel::CSingletonHelper<LanguageFeaturesOnDemandNotificationData>::Unregister(
    &g_CHTChangjieIMELogicSingleton,
    (char *)this + 208);
  SystemSettings::DataModel::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::~CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>((__int64)this);
}
