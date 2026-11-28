/*
 * XREFs of ??0CMagnifierFullScreenTrackingSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18003D3D8
 * Callers:
 *     ??$Make@VCMagnifierFullScreenTrackingSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCMagnifierFullScreenTrackingSetting@DataModel@SystemSettings@@@12@XZ @ 0x18003D2F4 (--$Make@VCMagnifierFullScreenTrackingSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft.c)
 * Callees:
 *     SystemSettings::DataModel::_anonymous_namespace_::IsMagnifierInMode @ 0x18003D89C (SystemSettings--DataModel--_anonymous_namespace_--IsMagnifierInMode.c)
 *     ?Register@?$CSingletonHelper@PEAVTrayScaInfo@NotificationsDataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800D6B74 (-Register@-$CSingletonHelper@PEAVTrayScaInfo@NotificationsDataModel@SystemSettings@@@DataModel@S.c)
 *     ??0CInBoxATRegListSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800E8850 (--0CInBoxATRegListSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
SystemSettings::DataModel::CMagnifierFullScreenTrackingSetting *__fastcall SystemSettings::DataModel::CMagnifierFullScreenTrackingSetting::CMagnifierFullScreenTrackingSetting(
        SystemSettings::DataModel::CMagnifierFullScreenTrackingSetting *this)
{
  SystemSettings::DataModel::CInBoxATRegListSetting::CInBoxATRegListSetting(this);
  *(_QWORD *)this = &SystemSettings::DataModel::CMagnifierFullScreenTrackingSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::CLockScreenBackground::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CSlowKeysDwordRangeSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CKeyboardAvailableLanguageCollectionSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 26) = &SystemSettings::DataModel::CMagnifierFullScreenTrackingSetting::`vftable';
  *((_BYTE *)this + 288) = SystemSettings::DataModel::_anonymous_namespace_::IsMagnifierInMode(2LL);
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::NotificationsDataModel::TrayScaInfo *>::Register(&pData);
  return this;
}
