/*
 * XREFs of ??0CRadioInstanceListBase@DataModel@SystemSettings@@QEAA@XZ @ 0x18019CF70
 * Callers:
 *     ??0CBluetoothRadioInstanceList@DataModel@SystemSettings@@QEAA@XZ @ 0x18019CDFC (--0CBluetoothRadioInstanceList@DataModel@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ??0CDataSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18000F8A8 (--0CDataSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

_RTL_CRITICAL_SECTION *__fastcall SystemSettings::DataModel::CRadioInstanceListBase::CRadioInstanceListBase(
        _RTL_CRITICAL_SECTION *this)
{
  _RTL_CRITICAL_SECTION *result; // rax

  SystemSettings::DataModel::CDataSetting::CDataSetting((SystemSettings::DataModel::CDataSetting *)this);
  this[5].SpinCount = 0LL;
  this[5].LockSemaphore = &this[5].OwningThread;
  this[5].OwningThread = &this[5].OwningThread;
  this->DebugInfo = (PRTL_CRITICAL_SECTION_DEBUG)&SystemSettings::DataModel::CRadioInstanceListBase::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *(_QWORD *)&this->LockCount = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerAvailableGlobalTool::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  this->OwningThread = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  this->LockSemaphore = &SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CCollectionSetting>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  this->SpinCount = (ULONG_PTR)&SystemSettings::Personalization::CSlideshowEnabledOnBattery::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  this[1].DebugInfo = (PRTL_CRITICAL_SECTION_DEBUG)&SystemSettings::DataModel::CDirectAccessMediaItemHandler::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *(_QWORD *)&this[5].LockCount = &SystemSettings::DataModel::CRadioInstanceListBase::`vftable';
  InitializeCriticalSectionEx(this + 6, 0, 0);
  this[7].DebugInfo = 0LL;
  result = this;
  LOBYTE(this[7].LockCount) = 0;
  return result;
}
