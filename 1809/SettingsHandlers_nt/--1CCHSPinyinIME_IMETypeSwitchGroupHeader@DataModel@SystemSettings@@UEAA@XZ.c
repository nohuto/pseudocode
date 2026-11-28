/*
 * XREFs of ??1CCHSPinyinIME_IMETypeSwitchGroupHeader@DataModel@SystemSettings@@UEAA@XZ @ 0x18004C9DC
 * Callers:
 *     ??_GCCHSPinyinIME_IMETypeSwitchGroupHeader@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18004D610 (--_GCCHSPinyinIME_IMETypeSwitchGroupHeader@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Unregister@?$CSingletonHelper@U_OptionalFeaturesNotificationItem@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800E3858 (-Unregister@-$CSingletonHelper@U_OptionalFeaturesNotificationItem@DataModel@SystemSettings@@@Dat.c)
 */

void __fastcall SystemSettings::DataModel::CCHSPinyinIME_IMETypeSwitchGroupHeader::~CCHSPinyinIME_IMETypeSwitchGroupHeader(
        SystemSettings::DataModel::CCHSPinyinIME_IMETypeSwitchGroupHeader *this)
{
  *(_QWORD *)this = &SystemSettings::DataModel::CCHSPinyinIME_IMETypeSwitchGroupHeader::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CCHSPinyinIME_IMETypeSwitchGroupHeader::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCHSPinyinIME_IMETypeSwitchGroupHeader::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CCHSPinyinIME_IMETypeSwitchGroupHeader::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::DataModel::CCHSPinyinIME_IMETypeSwitchGroupHeader::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::DataModel::CCHSPinyinIME_IMETypeSwitchGroupHeader::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 27) = &SystemSettings::DataModel::CCHSWubiIME_IMETypeSwitchGroupHeader::`vftable';
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::_OptionalFeaturesNotificationItem>::Unregister(&g_CHSPinyinIMELogicSingleton);
  SystemSettings::DataModel::CGetValueAsyncHelper<SystemSettings::DataModel::CActionSetting>::~CGetValueAsyncHelper<SystemSettings::DataModel::CActionSetting>(this);
}
