/*
 * XREFs of ??0AccessibileAudioControlVolumeSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18001356C
 * Callers:
 *     ??$Make@VAccessibileAudioControlVolumeSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VAccessibileAudioControlVolumeSetting@DataModel@SystemSettings@@@12@XZ @ 0x180014858 (--$Make@VAccessibileAudioControlVolumeSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsof.c)
 * Callees:
 *     ?Register@?$CSingletonHelper@W4AccessibleAudioControlNotifyType@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800142E4 (-Register@-$CSingletonHelper@W4AccessibleAudioControlNotifyType@DataModel@SystemSettings@@@DataM.c)
 *     ??0?$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@QEAA@XZ @ 0x180015DE0 (--0-$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@.c)
 */

// Hidden C++ exception states: #wind=2
SystemSettings::DataModel::AccessibileAudioControlVolumeSetting *__fastcall SystemSettings::DataModel::AccessibileAudioControlVolumeSetting::AccessibileAudioControlVolumeSetting(
        SystemSettings::DataModel::AccessibileAudioControlVolumeSetting *this)
{
  int v2; // eax

  SystemSettings::DataModel::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>(this);
  *((_QWORD *)this + 29) = 0LL;
  *((_QWORD *)this + 28) = (char *)this + 216;
  *((_QWORD *)this + 27) = (char *)this + 216;
  *(_QWORD *)this = &SystemSettings::DataModel::AccessibileAudioControlVolumeSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 26) = &SystemSettings::DataModel::AccessibileAudioControlVolumeSetting::`vftable';
  *((_QWORD *)this + 30) = &SystemSettings::DataModel::g_accessibleAudioControlState;
  do
    v2 = dword_1803979FC;
  while ( dword_1803979FC != 0x7FFFFFFF
       && v2 != _InterlockedCompareExchange(&dword_1803979FC, dword_1803979FC + 1, dword_1803979FC) );
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::AccessibleAudioControlNotifyType>::Register((void *)(*((_QWORD *)this + 30) + 16LL));
  *(_QWORD *)this = &SystemSettings::DataModel::AccessibileAudioControlVolumeSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 26) = &SystemSettings::DataModel::AccessibileAudioControlVolumeSetting::`vftable';
  return this;
}
