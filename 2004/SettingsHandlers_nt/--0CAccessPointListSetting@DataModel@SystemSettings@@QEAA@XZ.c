/*
 * XREFs of ??0CAccessPointListSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800A191C
 * Callers:
 *     ?CreateInstance@CAccessPointListSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x1800A1C30 (-CreateInstance@CAccessPointListSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEA.c)
 * Callees:
 *     ??0CActionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18004D5F0 (--0CActionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     WwanProfileInit @ 0x1801FBE58 (WwanProfileInit.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CAccessPointListSetting::CAccessPointListSetting(RTL_SRWLOCK *this)
{
  this->Ptr = &SystemSettings::DataModel::CSingletonHelper<SInputMethodNotification &>::CCallback::`vftable';
  this[3].Ptr = 0LL;
  this[2].Ptr = &this[1];
  this[1].Ptr = &this[1];
  SystemSettings::DataModel::CActionSetting::CActionSetting(this + 4);
  LODWORD(this[31].Ptr) = 1;
  BYTE4(this[31].Ptr) = 0;
  this->Ptr = &SystemSettings::DataModel::CAccessPointListSetting::`vftable';
  this[4].Ptr = &SystemSettings::DataModel::CAccessPointListSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  this[5].Ptr = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  this[6].Ptr = &SystemSettings::DataModel::CLanguageKORIMELinkSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  this[7].Ptr = &SystemSettings::Speech::InstalledVoicesDescription::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  this[8].Ptr = &SystemSettings::Accessibility::CBrailleAddDeviceSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  this[9].Ptr = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  this[32].Ptr = 0LL;
  this[107].Ptr = 0LL;
  this[108].Ptr = 0LL;
  this[109].Ptr = 0LL;
  LODWORD(this[110].Ptr) = 0;
  this[890].Ptr = 0LL;
  this[891].Ptr = 0LL;
  this[892].Ptr = 0LL;
  this[893].Ptr = 0LL;
  this[894].Ptr = 0LL;
  this[895].Ptr = 0LL;
  this[896].Ptr = 0LL;
  this[897].Ptr = 0LL;
  this[898].Ptr = 0LL;
  this[899].Ptr = 0LL;
  this[900].Ptr = 0LL;
  this[901].Ptr = 0LL;
  this[33].Ptr = &SystemSettings::DataModel::CConnectionWcmListener::s_connectionListener;
  WwanProfileInit(&this[111]);
  return this;
}
