/*
 * XREFs of ??0CSubsidyUnlockSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18009E218
 * Callers:
 *     ?CreateInstance@CSubsidyUnlockSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x18009E4A0 (-CreateInstance@CSubsidyUnlockSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUI.c)
 * Callees:
 *     ??0CActionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18004BBF0 (--0CActionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CSubsidyUnlockSetting::CSubsidyUnlockSetting(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *result; // rax

  this->Ptr = &SystemSettings::DataModel::CSingletonHelper<SInputMethodNotification &>::CCallback::`vftable';
  this[3].Ptr = 0LL;
  this[2].Ptr = &this[1];
  this[1].Ptr = &this[1];
  this[4].Ptr = &SystemSettings::DataModel::CSingletonHelper<SInputMethodNotification &>::CCallback::`vftable';
  this[7].Ptr = 0LL;
  this[6].Ptr = &this[5];
  this[5].Ptr = &this[5];
  this[8].Ptr = &SystemSettings::DataModel::CSingletonHelper<SInputMethodNotification &>::CCallback::`vftable';
  this[11].Ptr = 0LL;
  this[10].Ptr = &this[9];
  this[9].Ptr = &this[9];
  SystemSettings::DataModel::CActionSetting::CActionSetting(this + 12);
  this->Ptr = &SystemSettings::DataModel::CSubsidyUnlockSetting::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::ListenerCallbackEventData>::CCallback'};
  LOWORD(this[39].Ptr) = 256;
  this[4].Ptr = &SystemSettings::DataModel::CSubsidyUnlockSetting::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::CCallback'};
  this[8].Ptr = &SystemSettings::DataModel::CSubsidyUnlockSetting::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnEventData>::CCallback'};
  this[12].Ptr = &SystemSettings::DataModel::CSubsidyUnlockSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  this[13].Ptr = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  this[14].Ptr = &SystemSettings::DataModel::CLanguageKORIMELinkSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  this[15].Ptr = &SystemSettings::Speech::InstalledVoicesDescription::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  this[16].Ptr = &SystemSettings::Accessibility::CBrailleAddDeviceSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  this[17].Ptr = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  this[40].Ptr = &SystemSettings::DataModel::CConnectionWcmListener::s_connectionListener;
  result = this;
  BYTE2(this[39].Ptr) = 0;
  this[114].Ptr = 0LL;
  LODWORD(this[115].Ptr) = 0;
  this[116].Ptr = 0LL;
  this[117].Ptr = 0LL;
  this[118].Ptr = 0LL;
  this[119].Ptr = 0LL;
  LOBYTE(this[120].Ptr) = 0;
  return result;
}
