/*
 * XREFs of ??1ColorSetting_RecentColors@Personalization@SystemSettings@@UEAA@XZ @ 0x1801852F8
 * Callers:
 *     ??_EColorSetting_RecentColors@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x1801853D0 (--_EColorSetting_RecentColors@Personalization@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Unregister@?$CSingletonHelper@W4ColorNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180184A48 (-Unregister@-$CSingletonHelper@W4ColorNotification@Personalization@SystemSettings@@@DataModel@Sy.c)
 *     ?GetColor@ColorSingleton@Personalization@SystemSettings@@QEAAJW4ThemeAccentColorVariant@ApplicationTheme@@PEAUColor@UI@Windows@@@Z @ 0x1801A1CCC (-GetColor@ColorSingleton@Personalization@SystemSettings@@QEAAJW4ThemeAccentColorVariant@Applicat.c)
 *     ?UpdateHistory@AccentColors@@SAJK_N@Z @ 0x18025E330 (-UpdateHistory@AccentColors@@SAJK_N@Z.c)
 */

void __fastcall SystemSettings::Personalization::ColorSetting_RecentColors::~ColorSetting_RecentColors(
        SystemSettings::Personalization::ColorSetting_RecentColors *this)
{
  RTL_SRWLOCK *v2; // rdi
  _RTL_CRITICAL_SECTION *v3; // rcx
  unsigned __int8 v4; // [rsp+40h] [rbp+8h] BYREF
  unsigned __int8 v5; // [rsp+41h] [rbp+9h]
  unsigned __int8 v6; // [rsp+42h] [rbp+Ah]
  unsigned __int8 v7; // [rsp+43h] [rbp+Bh]

  *(_QWORD *)this = &SystemSettings::Personalization::ColorSetting_RecentColors::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::CLockScreenBackground::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CSlowKeysDwordRangeSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CKeyboardAvailableLanguageCollectionSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  v2 = (RTL_SRWLOCK *)((char *)this + 208);
  *((_QWORD *)this + 26) = &SystemSettings::Personalization::ColorSetting_RecentColors::`vftable';
  if ( (int)SystemSettings::Personalization::ColorSingleton::GetColor(this, 3LL, &v4) >= 0 )
    AccentColors::UpdateHistory(v5 | ((v6 | ((v7 | (v4 << 8)) << 8)) << 8), 1);
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ColorNotification>::Unregister(
    v3,
    v2);
  SystemSettings::DataModel::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::~CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>((__int64)this);
}
