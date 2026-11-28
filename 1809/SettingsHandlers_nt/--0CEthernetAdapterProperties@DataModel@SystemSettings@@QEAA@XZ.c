/*
 * XREFs of ??0CEthernetAdapterProperties@DataModel@SystemSettings@@QEAA@XZ @ 0x1800E3258
 * Callers:
 *     ?CreateInstance@CEthernetAdapterProperties@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x1800E3480 (-CreateInstance@CEthernetAdapterProperties@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEA.c)
 * Callees:
 *     ??0CNetworkPropertyCollectionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800E3324 (--0CNetworkPropertyCollectionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

SystemSettings::DataModel::CEthernetAdapterProperties *__fastcall SystemSettings::DataModel::CEthernetAdapterProperties::CEthernetAdapterProperties(
        SystemSettings::DataModel::CEthernetAdapterProperties *this)
{
  *(_QWORD *)this = &SystemSettings::DataModel::CSingletonHelper<SInputMethodNotification &>::CCallback::`vftable';
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 2) = (char *)this + 8;
  *((_QWORD *)this + 1) = (char *)this + 8;
  SystemSettings::DataModel::CNetworkPropertyCollectionSetting::CNetworkPropertyCollectionSetting((SystemSettings::DataModel::CEthernetAdapterProperties *)((char *)this + 32));
  *(_QWORD *)this = &SystemSettings::DataModel::CEthernetAdapterProperties::`vftable';
  *((_BYTE *)this + 248) = 0;
  *((_QWORD *)this + 4) = &SystemSettings::DataModel::CEthernetAdapterProperties::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 106) = 0LL;
  *((_QWORD *)this + 5) = &SystemSettings::Personalization::CLockScreenBackground::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 6) = &SystemSettings::DataModel::CSlowKeysDwordRangeSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 7) = &SystemSettings::DataModel::CKeyboardAvailableLanguageCollectionSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 8) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 9) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_BYTE *)this + 856) = 0;
  *((_QWORD *)this + 32) = &SystemSettings::DataModel::CConnectionWcmListener::s_connectionListener;
  InitializeCriticalSectionEx((LPCRITICAL_SECTION)((char *)this + 864), 0, 0);
  return this;
}
