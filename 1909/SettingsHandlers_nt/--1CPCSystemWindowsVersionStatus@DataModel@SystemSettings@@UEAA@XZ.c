/*
 * XREFs of ??1CPCSystemWindowsVersionStatus@DataModel@SystemSettings@@UEAA@XZ @ 0x1800EE8DC
 * Callers:
 *     ??_GCPCSystemWindowsVersionStatus@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800EF030 (--_GCPCSystemWindowsVersionStatus@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Unregister@?$CSingletonHelper@H@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800E0158 (-Unregister@-$CSingletonHelper@H@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z.c)
 *     ?GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x1800F16F0 (-GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 */

void __fastcall SystemSettings::DataModel::CPCSystemWindowsVersionStatus::~CPCSystemWindowsVersionStatus(
        SystemSettings::DataModel::CPCSystemWindowsVersionStatus *this)
{
  RTL_SRWLOCK *v2; // rdi
  char *v3; // rcx

  *(_QWORD *)this = &SystemSettings::DataModel::CPCSystemWindowsVersionStatus::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::RemoteDesktopHandlers::RemoteDesktopPortHandler::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CPCSystemActivationStatus::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::ContinuumSetting::GetPCNameHandler::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::RemoteDesktopHandlers::RemoteDesktopPCDomainHandler::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::DataModel::CPCSystemProductId::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  v2 = (RTL_SRWLOCK *)((char *)this + 208);
  *((_QWORD *)this + 26) = &SystemSettings::DataModel::CPCSystemWindowsVersionStatus::`vftable';
  if ( SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() )
  {
    v3 = (char *)SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() + 40;
    SystemSettings::DataModel::CSingletonHelper<int>::Unregister((__int64)v3, v2);
  }
  SystemSettings::DataModel::CSModeDisplayStringSetting::~CSModeDisplayStringSetting((__int64)this);
}
