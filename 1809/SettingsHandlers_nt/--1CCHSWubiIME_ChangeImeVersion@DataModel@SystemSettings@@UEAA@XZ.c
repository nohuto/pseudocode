/*
 * XREFs of ??1CCHSWubiIME_ChangeImeVersion@DataModel@SystemSettings@@UEAA@XZ @ 0x18004CA60
 * Callers:
 *     ??_GCCHSWubiIME_ChangeImeVersion@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18004D690 (--_GCCHSWubiIME_ChangeImeVersion@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Unregister@?$CSingletonHelper@U_OptionalFeaturesNotificationItem@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800E3858 (-Unregister@-$CSingletonHelper@U_OptionalFeaturesNotificationItem@DataModel@SystemSettings@@@Dat.c)
 */

void __fastcall SystemSettings::DataModel::CCHSWubiIME_ChangeImeVersion::~CCHSWubiIME_ChangeImeVersion(
        SystemSettings::DataModel::CCHSWubiIME_ChangeImeVersion *this)
{
  *(_QWORD *)this = &SystemSettings::DataModel::CCHSWubiIME_ChangeImeVersion::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CCHSWubiIME_ChangeImeVersion::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCHSWubiIME_ChangeImeVersion::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CCHSWubiIME_ChangeImeVersion::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::DataModel::CCHSWubiIME_ChangeImeVersion::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::DataModel::CCHSWubiIME_ChangeImeVersion::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 27) = &SystemSettings::DataModel::CJapaneseIMEBoolSettingBase::`vftable';
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::_OptionalFeaturesNotificationItem>::Unregister(&g_CHSWubiIMELogicSingleton);
  SystemSettings::DataModel::CGetValueAsyncHelper<SystemSettings::DataModel::CActionSetting>::~CGetValueAsyncHelper<SystemSettings::DataModel::CActionSetting>(this);
}
