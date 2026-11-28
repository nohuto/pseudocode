/*
 * XREFs of ??1CNarratorVoicesSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800E57B8
 * Callers:
 *     ??_ECNarratorVoicesSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800E5940 (--_ECNarratorVoicesSetting@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1OnecoreVoiceInformation@DataModel@SystemSettings@@QEAA@XZ @ 0x18003F450 (--1OnecoreVoiceInformation@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?Unregister@?$CSingletonHelper@_N@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800D57E8 (-Unregister@-$CSingletonHelper@_N@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z.c)
 *     ??_GSSpeechVoice@CNarratorVoicesSetting@DataModel@SystemSettings@@QEAAPEAXI@Z @ 0x1800E597C (--_GSSpeechVoice@CNarratorVoicesSetting@DataModel@SystemSettings@@QEAAPEAXI@Z.c)
 */

void __fastcall SystemSettings::DataModel::CNarratorVoicesSetting::~CNarratorVoicesSetting(
        SystemSettings::DataModel::CNarratorVoicesSetting *this,
        unsigned int a2)
{
  RTL_SRWLOCK *v3; // r14
  unsigned __int64 v4; // rsi
  unsigned __int64 i; // rdi
  SystemSettings::DataModel::CNarratorVoicesSetting::SSpeechVoice *v6; // rcx
  void *v7; // rcx

  *(_QWORD *)this = &SystemSettings::DataModel::CNarratorVoicesSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::CLockScreenBackground::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CSlowKeysDwordRangeSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CKeyboardAvailableLanguageCollectionSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  v3 = (RTL_SRWLOCK *)((char *)this + 216);
  *((_QWORD *)this + 27) = &SystemSettings::DataModel::CNarratorVoicesSetting::`vftable';
  v4 = *((_QWORD *)this + 34);
  for ( i = 0LL; i < v4; ++i )
  {
    v6 = *(SystemSettings::DataModel::CNarratorVoicesSetting::SSpeechVoice **)(*((_QWORD *)this + 33) + 8 * i);
    if ( v6 )
      SystemSettings::DataModel::CNarratorVoicesSetting::SSpeechVoice::`scalar deleting destructor'(v6, a2);
  }
  if ( *((_DWORD *)this + 62) )
    SystemSettings::DataModel::CSingletonHelper<bool>::Unregister(*(_QWORD *)(*((_QWORD *)this + 11) + 24LL), v3);
  SystemSettings::DataModel::OnecoreVoiceInformation::~OnecoreVoiceInformation((SystemSettings::DataModel::CNarratorVoicesSetting *)((char *)this + 304));
  v7 = (void *)*((_QWORD *)this + 33);
  if ( v7 )
  {
    CoTaskMemFree(v7);
    *((_QWORD *)this + 33) = 0LL;
  }
  *((_QWORD *)this + 34) = 0LL;
  *((_QWORD *)this + 36) = 0LL;
  SystemSettings::DataModel::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::~CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>((__int64)this);
}
