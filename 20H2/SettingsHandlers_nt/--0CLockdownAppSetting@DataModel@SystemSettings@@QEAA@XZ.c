/*
 * XREFs of ??0CLockdownAppSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180166C70
 * Callers:
 *     ??$Make@VCLockdownAppSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCLockdownAppSetting@DataModel@SystemSettings@@@12@XZ @ 0x180168788 (--$Make@VCLockdownAppSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@.c)
 * Callees:
 *     ??0CActionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18004BBF0 (--0CActionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?_Throw_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18007B244 (-_Throw_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??0LockdownConfigurationHelper@AssignedAccess@Internal@Windows@@QEAA@XZ @ 0x180166474 (--0LockdownConfigurationHelper@AssignedAccess@Internal@Windows@@QEAA@XZ.c)
 *     ?reset@?$unique_ptr@VLockdownConfigurationHelper@AssignedAccess@Internal@Windows@@U?$default_delete@VLockdownConfigurationHelper@AssignedAccess@Internal@Windows@@@std@@@std@@QEAAXPEAVLockdownConfigurationHelper@AssignedAccess@Internal@Windows@@@Z @ 0x180168088 (-reset@-$unique_ptr@VLockdownConfigurationHelper@AssignedAccess@Internal@Windows@@U-$default_del.c)
 *     ?Register@?$CSingletonHelper@W4LockdownUpdate@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1801683D8 (-Register@-$CSingletonHelper@W4LockdownUpdate@DataModel@SystemSettings@@@DataModel@SystemSetting.c)
 *     ??2@YAPEAX_K@Z @ 0x1802389B8 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=7
RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CLockdownAppSetting::CLockdownAppSetting(RTL_SRWLOCK *this)
{
  __int64 v2; // rcx
  Windows::Internal::AssignedAccess::LockdownConfigurationHelper *v3; // rax
  Windows::Internal::AssignedAccess::LockdownConfigurationHelper *v4; // rax
  const char *v5; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  SystemSettings::DataModel::CActionSetting::CActionSetting(this);
  this[30].Ptr = 0LL;
  this[29].Ptr = &this[28];
  this[28].Ptr = &this[28];
  this->Ptr = &SystemSettings::DataModel::CLockdownAppSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  this[1].Ptr = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  this[2].Ptr = &SystemSettings::DataModel::CLanguageKORIMELinkSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  this[3].Ptr = &SystemSettings::Speech::InstalledVoicesDescription::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  this[4].Ptr = &SystemSettings::Accessibility::CBrailleAddDeviceSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  this[5].Ptr = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  this[27].Ptr = &SystemSettings::DataModel::CLockdownAppSetting::`vftable';
  this[31].Ptr = 0LL;
  this[33].Ptr = 0LL;
  this[34].Ptr = 0LL;
  this[35].Ptr = 0LL;
  this[36].Ptr = 0LL;
  this[37].Ptr = 0LL;
  this[38].Ptr = 0LL;
  this[39].Ptr = 0LL;
  this[40].Ptr = 0LL;
  this[41].Ptr = 0LL;
  LOBYTE(this[42].Ptr) = 0;
  this[43].Ptr = 0LL;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::LockdownUpdate>::Register(v2);
  LODWORD(this[25].Ptr) = 2;
  v3 = (Windows::Internal::AssignedAccess::LockdownConfigurationHelper *)operator new(0x10uLL);
  if ( v3 )
    v4 = Windows::Internal::AssignedAccess::LockdownConfigurationHelper::LockdownConfigurationHelper(v3);
  else
    v4 = 0LL;
  std::unique_ptr<Windows::Internal::AssignedAccess::LockdownConfigurationHelper>::reset(&this[43], v4);
  if ( !this[43].Ptr )
  {
    wil::details::in1diag3::_Throw_NullAlloc(
      retaddr,
      (void *)0x3E,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\lockdown\\lockdownapp.cpp",
      v5);
    JUMPOUT(0x180166DB9LL);
  }
  return this;
}
