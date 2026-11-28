/*
 * XREFs of ??1InstallConnectFOD@ContinuumSetting@SystemSettings@@UEAA@XZ @ 0x18018BDE0
 * Callers:
 *     ??_EInstallConnectFOD@ContinuumSetting@SystemSettings@@UEAAPEAXI@Z @ 0x18018C200 (--_EInstallConnectFOD@ContinuumSetting@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Unregister@?$CSingletonHelper@W4ContinuumNotifyType@ContinuumSetting@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18018C638 (-Unregister@-$CSingletonHelper@W4ContinuumNotifyType@ContinuumSetting@SystemSettings@@@DataModel.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

void __fastcall SystemSettings::ContinuumSetting::InstallConnectFOD::~InstallConnectFOD(
        SystemSettings::ContinuumSetting::InstallConnectFOD *this)
{
  void *v2; // rcx
  void *v3; // rcx
  void *v4; // rcx
  __int64 v5; // rcx

  *(_QWORD *)this = &SystemSettings::ContinuumSetting::InstallConnectFOD::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CLanguageKORIMELinkSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::Speech::InstalledVoicesDescription::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Accessibility::CBrailleAddDeviceSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 27) = &SystemSettings::ContinuumSetting::InstallConnectFOD::`vftable';
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::ContinuumSetting::ContinuumNotifyType>::Unregister(this);
  v2 = (void *)*((_QWORD *)this + 37);
  if ( v2 )
  {
    CoTaskMemFree(v2);
    *((_QWORD *)this + 37) = 0LL;
  }
  *((_QWORD *)this + 38) = 0LL;
  *((_QWORD *)this + 39) = 0LL;
  v3 = (void *)*((_QWORD *)this + 34);
  if ( v3 )
  {
    CoTaskMemFree(v3);
    *((_QWORD *)this + 34) = 0LL;
  }
  *((_QWORD *)this + 35) = 0LL;
  *((_QWORD *)this + 36) = 0LL;
  v4 = (void *)*((_QWORD *)this + 31);
  if ( v4 )
  {
    CoTaskMemFree(v4);
    *((_QWORD *)this + 31) = 0LL;
  }
  *((_QWORD *)this + 32) = 0LL;
  *((_QWORD *)this + 33) = 0LL;
  v5 = *((_QWORD *)this + 26);
  if ( v5 )
  {
    *((_QWORD *)this + 26) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>::~CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>(this);
}
