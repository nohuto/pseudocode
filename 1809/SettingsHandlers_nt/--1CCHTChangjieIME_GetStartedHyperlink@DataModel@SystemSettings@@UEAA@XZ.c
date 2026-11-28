/*
 * XREFs of ??1CCHTChangjieIME_GetStartedHyperlink@DataModel@SystemSettings@@UEAA@XZ @ 0x18004D00C
 * Callers:
 *     ??_ECCHTChangjieIME_GetStartedHyperlink@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18004D950 (--_ECCHTChangjieIME_GetStartedHyperlink@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Unregister@?$CSingletonHelper@U_OptionalFeaturesNotificationItem@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800E3858 (-Unregister@-$CSingletonHelper@U_OptionalFeaturesNotificationItem@DataModel@SystemSettings@@@Dat.c)
 */

void __fastcall SystemSettings::DataModel::CCHTChangjieIME_GetStartedHyperlink::~CCHTChangjieIME_GetStartedHyperlink(
        SystemSettings::DataModel::CCHTChangjieIME_GetStartedHyperlink *this)
{
  *(_QWORD *)this = &SystemSettings::DataModel::CCHTChangjieIME_GetStartedHyperlink::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CCHTChangjieIME_GetStartedHyperlink::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCHTChangjieIME_GetStartedHyperlink::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CCHTChangjieIME_GetStartedHyperlink::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::DataModel::CCHTChangjieIME_GetStartedHyperlink::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::DataModel::CCHTChangjieIME_GetStartedHyperlink::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 27) = &SystemSettings::DataModel::CJapaneseIMEBoolSettingBase::`vftable';
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::_OptionalFeaturesNotificationItem>::Unregister(&g_CHTChangjieIMELogicSingleton);
  SystemSettings::DataModel::CGetValueAsyncHelper<SystemSettings::DataModel::CActionSetting>::~CGetValueAsyncHelper<SystemSettings::DataModel::CActionSetting>(this);
}
