/*
 * XREFs of ??0CLanguageInstalledProfileSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18003FBB8
 * Callers:
 *     ??$Make@VCLanguageInstalledProfileSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCLanguageInstalledProfileSetting@DataModel@SystemSettings@@@12@XZ @ 0x18003EF70 (--$Make@VCLanguageInstalledProfileSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@Y.c)
 * Callees:
 *     ??0CActionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180096404 (--0CActionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?Register@?$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180113308 (-Register@-$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@Sys.c)
 */

// Hidden C++ exception states: #wind=7
_RTL_CRITICAL_SECTION *__fastcall SystemSettings::DataModel::CLanguageInstalledProfileSetting::CLanguageInstalledProfileSetting(
        _RTL_CRITICAL_SECTION *this)
{
  ULONG_PTR *p_SpinCount; // rdi

  this->DebugInfo = (PRTL_CRITICAL_SECTION_DEBUG)&SystemSettings::DataModel::CSingletonHelper<_LanguageSettingNotificationItem &>::CCallback::`vftable';
  this->LockSemaphore = 0LL;
  this->OwningThread = &this->LockCount;
  *(_QWORD *)&this->LockCount = &this->LockCount;
  p_SpinCount = &this->SpinCount;
  this->SpinCount = (ULONG_PTR)&SystemSettings::DataModel::CSingletonHelper<_LanguageSettingNotificationItem &>::CCallback::`vftable';
  this[1].OwningThread = 0LL;
  *(_QWORD *)&this[1].LockCount = this + 1;
  this[1].DebugInfo = (PRTL_CRITICAL_SECTION_DEBUG)&this[1];
  SystemSettings::DataModel::CActionSetting::CActionSetting((SystemSettings::DataModel::CActionSetting *)&this[1].LockSemaphore);
  this->DebugInfo = (PRTL_CRITICAL_SECTION_DEBUG)&SystemSettings::DataModel::CLanguageInstalledProfileSetting::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<_LanguageSettingNotificationItem &>::CCallback'};
  *p_SpinCount = (ULONG_PTR)&SystemSettings::DataModel::CLanguageInstalledProfileSetting::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<LanguageFeaturesOnDemandNotificationData>::CCallback'};
  this[1].LockSemaphore = &SystemSettings::DataModel::CLanguageInstalledProfileSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  this[1].SpinCount = (ULONG_PTR)&SystemSettings::DataModel::CLanguageInstalledProfileSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  this[2].DebugInfo = (PRTL_CRITICAL_SECTION_DEBUG)&SystemSettings::DataModel::CLanguageInstalledProfileSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *(_QWORD *)&this[2].LockCount = &SystemSettings::DataModel::CLanguageInstalledProfileSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  this[2].OwningThread = &SystemSettings::DataModel::CLanguageInstalledProfileSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  this[2].LockSemaphore = &SystemSettings::DataModel::CLanguageInstalledProfileSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  InitializeCriticalSectionEx(this + 7, 0, 0);
  this[8].DebugInfo = 0LL;
  *(_QWORD *)&this[8].LockCount = 0LL;
  this[8].OwningThread = 0LL;
  this[8].LockSemaphore = 0LL;
  this[8].SpinCount = 0LL;
  this[9].DebugInfo = 0LL;
  *(_QWORD *)&this[9].LockCount = 0LL;
  this[9].OwningThread = 0LL;
  this[9].LockSemaphore = 0LL;
  this[9].SpinCount = 0LL;
  this[10].DebugInfo = 0LL;
  *(_QWORD *)&this[10].LockCount = 0LL;
  LODWORD(this[10].OwningThread) = 0;
  BYTE4(this[10].OwningThread) = 0;
  BYTE5(this[10].OwningThread) = 0;
  BYTE6(this[10].OwningThread) = 0;
  HIBYTE(this[10].OwningThread) = 0;
  this[10].LockSemaphore = 0LL;
  LODWORD(this[10].SpinCount) = 20;
  BYTE4(this[10].SpinCount) = CLanguageSettings::s_fIsAdminAccount;
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::ListenerCallbackEventData>::Register(&CLanguageLogicSingleton::s_languageLogicSingleton);
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::ListenerCallbackEventData>::Register(&CLanguageFeaturesOnDemandSingleton::s_languageFeaturesOnDemandSingleton);
  return this;
}
