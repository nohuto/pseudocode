/*
 * XREFs of ??0CDwordRangeSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800AF1AC
 * Callers:
 *     ??0AccessibileAudioControlVolumeSetting@DataModel@SystemSettings@@QEAA@PEAVAccessibleAudioControlSettingState@12@@Z @ 0x18001EEA4 (--0AccessibileAudioControlVolumeSetting@DataModel@SystemSettings@@QEAA@PEAVAccessibleAudioContro.c)
 *     ??0CMouseKeyRangeSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180039984 (--0CMouseKeyRangeSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CursorSizeSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180039BA4 (--0CursorSizeSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CCursorThicknessSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800D915C (--0CCursorThicknessSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CInBoxATRegDwordRangeSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800E878C (--0CInBoxATRegDwordRangeSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CTextToSpeechSpeedSetting@Speech@SystemSettings@@QEAA@XZ @ 0x180127BA8 (--0CTextToSpeechSpeedSetting@Speech@SystemSettings@@QEAA@XZ.c)
 *     ??0CInputMouseSetScrollLines@DataModel@SystemSettings@@QEAA@XZ @ 0x18018BC3C (--0CInputMouseSetScrollLines@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CInputTouchPadSetCursorSpeed@Input@SystemSettings@@QEAA@XZ @ 0x18019021C (--0CInputTouchPadSetCursorSpeed@Input@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ??0CDataSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18000F8B8 (--0CDataSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

SystemSettings::DataModel::CDwordRangeSetting *__fastcall SystemSettings::DataModel::CDwordRangeSetting::CDwordRangeSetting(
        SystemSettings::DataModel::CDwordRangeSetting *this)
{
  SystemSettings::DataModel::CDataSetting::CDataSetting(this);
  *(_QWORD *)this = &SystemSettings::DataModel::CDwordRangeSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::CLockScreenBackground::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CSlowKeysDwordRangeSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CKeyboardAvailableLanguageCollectionSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  return this;
}
