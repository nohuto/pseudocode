/*
 * XREFs of ??0CNetworkSharingHandler@DataModel@SystemSettings@@QEAA@XZ @ 0x1800D7C2C
 * Callers:
 *     ?CreateInstance@CNetworkSharingHandler@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x1800D8280 (-CreateInstance@CNetworkSharingHandler@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAU.c)
 * Callees:
 *     ??0CBoolSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180089B00 (--0CBoolSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

SystemSettings::DataModel::CNetworkSharingHandler *__fastcall SystemSettings::DataModel::CNetworkSharingHandler::CNetworkSharingHandler(
        SystemSettings::DataModel::CNetworkSharingHandler *this)
{
  *(_QWORD *)this = &SystemSettings::DataModel::CSingletonHelper<SInputMethodNotification &>::CCallback::`vftable';
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 2) = (char *)this + 8;
  *((_QWORD *)this + 1) = (char *)this + 8;
  SystemSettings::DataModel::CBoolSetting::CBoolSetting((SystemSettings::DataModel::CNetworkSharingHandler *)((char *)this + 32));
  *(_QWORD *)this = &SystemSettings::DataModel::CNetworkSharingHandler::`vftable';
  *((_QWORD *)this + 4) = &SystemSettings::DataModel::CNetworkSharingHandler::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 5) = &SystemSettings::Personalization::CLockScreenBackground::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 6) = &SystemSettings::DataModel::CSlowKeysDwordRangeSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 7) = &SystemSettings::DataModel::CKeyboardAvailableLanguageCollectionSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 8) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 9) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_DWORD *)this + 60) = 0;
  *((_QWORD *)this + 31) = &SystemSettings::DataModel::CConnectionWcmListener::s_connectionListener;
  return this;
}
