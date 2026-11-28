/*
 * XREFs of ??0LaunchControlPanelSettingByExecutable@DataModel@SystemSettings@@QEAA@XZ @ 0x18017FBBC
 * Callers:
 *     ?CreateInstance@LaunchControlPanelSettingByExecutable@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x180180DE0 (-CreateInstance@LaunchControlPanelSettingByExecutable@DataModel@SystemSettings@@SAJPEBUSettingDB.c)
 *     ??0CScreenSaverLink@Personalization@SystemSettings@@QEAA@XZ @ 0x180190BF0 (--0CScreenSaverLink@Personalization@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ??0CShellExecuteSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18016F904 (--0CShellExecuteSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

SystemSettings::DataModel::LaunchControlPanelSettingByExecutable *__fastcall SystemSettings::DataModel::LaunchControlPanelSettingByExecutable::LaunchControlPanelSettingByExecutable(
        SystemSettings::DataModel::LaunchControlPanelSettingByExecutable *this)
{
  SystemSettings::DataModel::CShellExecuteSetting::CShellExecuteSetting(this);
  *((_DWORD *)this + 50) = 2;
  *(_QWORD *)this = &SystemSettings::DataModel::LaunchControlPanelSettingByExecutable::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CDefenderUseWindowsDefender::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::Speech::CTextToSpeechPreviewButton::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::DataModel::CActivationBuyKeyActivated::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::DataModel::CCHSPinyinIME_IsSuperAbbreviatedPinyinEnabled::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  return this;
}
