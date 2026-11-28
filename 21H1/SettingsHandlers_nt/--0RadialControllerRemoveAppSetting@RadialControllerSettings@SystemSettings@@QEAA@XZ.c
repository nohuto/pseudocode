/*
 * XREFs of ??0RadialControllerRemoveAppSetting@RadialControllerSettings@SystemSettings@@QEAA@XZ @ 0x180194E74
 * Callers:
 *     ??$Make@VRadialControllerRemoveAppSetting@RadialControllerSettings@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VRadialControllerRemoveAppSetting@RadialControllerSettings@SystemSettings@@@12@XZ @ 0x180197F8C (--$Make@VRadialControllerRemoveAppSetting@RadialControllerSettings@SystemSettings@@$$V@Details@W.c)
 * Callees:
 *     ??0CActionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180046E20 (--0CActionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?Register@?$CSingletonHelper@AEAURadialControllerNotificationItem@RadialControllerSettings@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180197298 (-Register@-$CSingletonHelper@AEAURadialControllerNotificationItem@RadialControllerSettings@Syste.c)
 *     ?GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ @ 0x18019ED2C (-GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ.c)
 */

// Hidden C++ exception states: #wind=2
RTL_SRWLOCK *__fastcall SystemSettings::RadialControllerSettings::RadialControllerRemoveAppSetting::RadialControllerRemoveAppSetting(
        RTL_SRWLOCK *this)
{
  struct SystemSettings::RadialControllerSettings::RadialControllerSingleton *Instance; // rax

  this[3].Ptr = 0LL;
  this[2].Ptr = &this[1];
  this[1].Ptr = &this[1];
  this->Ptr = &SystemSettings::DataModel::CMouseCursorSetting::`vftable';
  SystemSettings::DataModel::CActionSetting::CActionSetting(this + 4);
  this->Ptr = &SystemSettings::DataModel::CMouseCursorSetting::`vftable';
  this[4].Ptr = &SystemSettings::RadialControllerSettings::RadialControllerRemoveAppSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  this[5].Ptr = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  this[6].Ptr = &SystemSettings::RadialControllerSettings::RadialControllerRemoveAppSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  this[7].Ptr = &SystemSettings::RadialControllerSettings::RadialControllerRemoveAppSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  this[8].Ptr = &SystemSettings::RadialControllerSettings::RadialControllerRemoveAppSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  this[9].Ptr = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  this[31].Ptr = 0LL;
  LODWORD(this[29].Ptr) = 2;
  Instance = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance();
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::RadialControllerSettings::RadialControllerNotificationItem &>::Register(Instance);
  return this;
}
