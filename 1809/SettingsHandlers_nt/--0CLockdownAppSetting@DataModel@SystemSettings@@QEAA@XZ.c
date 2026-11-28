/*
 * XREFs of ??0CLockdownAppSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1801CBE70
 * Callers:
 *     ??$Make@VCLockdownAppSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCLockdownAppSetting@DataModel@SystemSettings@@@12@XZ @ 0x1801CBD8C (--$Make@VCLockdownAppSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800189F0 (--2@YAPEAX_K@Z.c)
 *     ??0LockdownConfigurationHelper@AssignedAccess@Internal@Windows@@QEAA@XZ @ 0x18005968C (--0LockdownConfigurationHelper@AssignedAccess@Internal@Windows@@QEAA@XZ.c)
 *     ?reset@?$unique_ptr@VLockdownConfigurationHelper@AssignedAccess@Internal@Windows@@U?$default_delete@VLockdownConfigurationHelper@AssignedAccess@Internal@Windows@@@std@@@std@@QEAAXPEAVLockdownConfigurationHelper@AssignedAccess@Internal@Windows@@@Z @ 0x18005A4D8 (-reset@-$unique_ptr@VLockdownConfigurationHelper@AssignedAccess@Internal@Windows@@U-$default_del.c)
 *     ??0CActionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18009D094 (--0CActionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?_Throw_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800CB2F8 (-_Throw_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Register@?$CSingletonHelper@W4LockdownUpdate@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1801CC960 (-Register@-$CSingletonHelper@W4LockdownUpdate@DataModel@SystemSettings@@@DataModel@SystemSetting.c)
 */

// Hidden C++ exception states: #wind=7
__int64 **__fastcall SystemSettings::DataModel::CLockdownAppSetting::CLockdownAppSetting(__int64 **this)
{
  __int64 v2; // rcx
  Windows::Internal::AssignedAccess::LockdownConfigurationHelper *v3; // rax
  __int64 *v4; // rax
  const char *v5; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  SystemSettings::DataModel::CActionSetting::CActionSetting((SystemSettings::DataModel::CActionSetting *)this);
  this[30] = 0LL;
  this[29] = (__int64 *)(this + 28);
  this[28] = (__int64 *)(this + 28);
  *this = (__int64 *)&SystemSettings::DataModel::CLockdownAppSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  this[1] = (__int64 *)&SystemSettings::DataModel::CSetDateTimeFlyout::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  this[2] = (__int64 *)&SystemSettings::DataModel::CCanLocateLink::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  this[3] = (__int64 *)&SystemSettings::DataModel::CActivationChangePK::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  this[4] = (__int64 *)&SystemSettings::Accessibility::CBrailleAddDeviceSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  this[5] = (__int64 *)&SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeLeadKeySetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  this[27] = (__int64 *)&SystemSettings::DataModel::CLockdownAppSetting::`vftable';
  this[31] = 0LL;
  this[33] = 0LL;
  this[34] = 0LL;
  this[35] = 0LL;
  this[36] = 0LL;
  this[37] = 0LL;
  this[38] = 0LL;
  this[39] = 0LL;
  this[40] = 0LL;
  this[41] = 0LL;
  *((_BYTE *)this + 336) = 0;
  this[43] = 0LL;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::LockdownUpdate>::Register(v2);
  *((_DWORD *)this + 50) = 2;
  v3 = (Windows::Internal::AssignedAccess::LockdownConfigurationHelper *)operator new(0x10uLL);
  if ( v3 )
    v4 = (__int64 *)Windows::Internal::AssignedAccess::LockdownConfigurationHelper::LockdownConfigurationHelper(v3);
  else
    v4 = 0LL;
  std::unique_ptr<Windows::Internal::AssignedAccess::LockdownConfigurationHelper>::reset(this + 43, v4);
  if ( !this[43] )
  {
    wil::details::in1diag3::_Throw_NullAlloc(
      retaddr,
      62LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\lockdown\\lockdownapp.cpp",
      v5);
    __debugbreak();
  }
  return this;
}
