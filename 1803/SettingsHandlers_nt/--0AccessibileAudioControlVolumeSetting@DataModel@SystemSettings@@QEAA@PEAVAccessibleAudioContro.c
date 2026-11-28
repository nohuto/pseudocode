/*
 * XREFs of ??0AccessibileAudioControlVolumeSetting@DataModel@SystemSettings@@QEAA@PEAVAccessibleAudioControlSettingState@12@@Z @ 0x18001D3EC
 * Callers:
 *     ??0AccessibileAudioControlVolumeSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18001D4C4 (--0AccessibileAudioControlVolumeSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ?Register@?$CSingletonHelper@W4AccessibleAudioControlNotifyType@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18001E034 (-Register@-$CSingletonHelper@W4AccessibleAudioControlNotifyType@DataModel@SystemSettings@@@DataM.c)
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x18001E1B8 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ??0CDwordRangeSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18008FAC8 (--0CDwordRangeSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
SystemSettings::DataModel::AccessibileAudioControlVolumeSetting *__fastcall SystemSettings::DataModel::AccessibileAudioControlVolumeSetting::AccessibileAudioControlVolumeSetting(
        SystemSettings::DataModel::AccessibileAudioControlVolumeSetting *this,
        struct SystemSettings::DataModel::AccessibleAudioControlSettingState *a2)
{
  volatile int *v3; // rdx

  SystemSettings::DataModel::CDwordRangeSetting::CDwordRangeSetting(this);
  *((_QWORD *)this + 29) = 0LL;
  *((_QWORD *)this + 28) = (char *)this + 216;
  *((_QWORD *)this + 27) = (char *)this + 216;
  *(_QWORD *)this = &SystemSettings::DataModel::AccessibileAudioControlVolumeSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::CLockScreenBackground::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CSlowKeysDwordRangeSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CKeyboardAvailableLanguageCollectionSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 26) = &SystemSettings::DataModel::AccessibileAudioControlVolumeSetting::`vftable';
  *((_QWORD *)this + 30) = &SystemSettings::DataModel::g_accessibleAudioControlState;
  Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)&dword_1804635BC, v3);
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::AccessibleAudioControlNotifyType>::Register((void *)(*((_QWORD *)this + 30) + 16LL));
  return this;
}
