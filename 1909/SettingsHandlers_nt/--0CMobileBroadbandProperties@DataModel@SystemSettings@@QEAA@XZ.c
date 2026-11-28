/*
 * XREFs of ??0CMobileBroadbandProperties@DataModel@SystemSettings@@QEAA@XZ @ 0x180102B8C
 * Callers:
 *     ?CreateInstance@CMobileBroadbandProperties@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x180103CB0 (-CreateInstance@CMobileBroadbandProperties@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEA.c)
 * Callees:
 *     ??0CNetworkPropertyCollectionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800FFD44 (--0CNetworkPropertyCollectionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

SystemSettings::DataModel::CMobileBroadbandProperties *__fastcall SystemSettings::DataModel::CMobileBroadbandProperties::CMobileBroadbandProperties(
        SystemSettings::DataModel::CMobileBroadbandProperties *this)
{
  SystemSettings::DataModel::CMobileBroadbandProperties *result; // rax

  *(_QWORD *)this = &SystemSettings::DataModel::CSingletonHelper<SInputMethodNotification &>::CCallback::`vftable';
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 2) = (char *)this + 8;
  *((_QWORD *)this + 1) = (char *)this + 8;
  SystemSettings::DataModel::CNetworkPropertyCollectionSetting::CNetworkPropertyCollectionSetting((SystemSettings::DataModel::CMobileBroadbandProperties *)((char *)this + 32));
  *((_DWORD *)this + 62) = 0;
  *((_BYTE *)this + 252) = 0;
  *((_QWORD *)this + 32) = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
  *((_QWORD *)this + 33) = 0LL;
  *(_QWORD *)this = &SystemSettings::DataModel::CMobileBroadbandProperties::`vftable';
  *((_QWORD *)this + 4) = &SystemSettings::DataModel::CMobileBroadbandProperties::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 5) = &SystemSettings::Personalization::CLockScreenBackground::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 6) = &SystemSettings::DataModel::CSlowKeysDwordRangeSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 7) = &SystemSettings::DataModel::CKeyboardAvailableLanguageCollectionSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 8) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 9) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 35) = &SystemSettings::DataModel::CConnectionWcmListener::s_connectionListener;
  result = this;
  *((_BYTE *)this + 272) = 0;
  *((_BYTE *)this + 872) = 0;
  return result;
}
