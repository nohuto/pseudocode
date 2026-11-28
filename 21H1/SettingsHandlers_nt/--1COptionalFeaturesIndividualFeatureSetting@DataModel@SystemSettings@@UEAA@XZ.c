/*
 * XREFs of ??1COptionalFeaturesIndividualFeatureSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x18016DBBC
 * Callers:
 *     ??_ECOptionalFeaturesIndividualFeatureSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18016DB7C (--_ECOptionalFeaturesIndividualFeatureSetting@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?GetCurrent@COptionalFeaturesStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x18016C1B4 (-GetCurrent@COptionalFeaturesStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 *     ?Unregister@?$CSingletonHelper@U_OptionalFeaturesNotificationItem@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180171A78 (-Unregister@-$CSingletonHelper@U_OptionalFeaturesNotificationItem@DataModel@SystemSettings@@@Dat.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

void __fastcall SystemSettings::DataModel::COptionalFeaturesIndividualFeatureSetting::~COptionalFeaturesIndividualFeatureSetting(
        SystemSettings::DataModel::COptionalFeaturesIndividualFeatureSetting *this)
{
  char *v2; // rcx
  void *v3; // rcx
  void *v4; // rcx
  void *v5; // rcx
  void *v6; // rcx
  void *v7; // rcx
  void *v8; // rcx
  void *v9; // rcx
  void *v10; // rcx
  void *v11; // rcx
  __int64 v12; // rcx

  *(_QWORD *)this = &SystemSettings::DataModel::COptionalFeaturesIndividualFeatureSetting::`vftable';
  *((_QWORD *)this + 4) = &SystemSettings::DataModel::COptionalFeaturesIndividualFeatureSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 5) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 6) = &SystemSettings::DataModel::CLanguageKORIMELinkSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 7) = &SystemSettings::Speech::InstalledVoicesDescription::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 8) = &SystemSettings::Accessibility::CBrailleAddDeviceSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 9) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  if ( SystemSettings::DataModel::COptionalFeaturesStateSingleton::GetCurrent() )
  {
    v2 = (char *)SystemSettings::DataModel::COptionalFeaturesStateSingleton::GetCurrent() + 40;
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::_OptionalFeaturesNotificationItem>::Unregister(
      v2,
      this);
  }
  v3 = (void *)*((_QWORD *)this + 57);
  if ( v3 )
  {
    CoTaskMemFree(v3);
    *((_QWORD *)this + 57) = 0LL;
  }
  *((_QWORD *)this + 58) = 0LL;
  *((_QWORD *)this + 59) = 0LL;
  v4 = (void *)*((_QWORD *)this + 53);
  if ( v4 )
  {
    CoTaskMemFree(v4);
    *((_QWORD *)this + 53) = 0LL;
  }
  *((_QWORD *)this + 54) = 0LL;
  *((_QWORD *)this + 55) = 0LL;
  v5 = (void *)*((_QWORD *)this + 50);
  if ( v5 )
  {
    CoTaskMemFree(v5);
    *((_QWORD *)this + 50) = 0LL;
  }
  *((_QWORD *)this + 51) = 0LL;
  *((_QWORD *)this + 52) = 0LL;
  v6 = (void *)*((_QWORD *)this + 47);
  if ( v6 )
  {
    CoTaskMemFree(v6);
    *((_QWORD *)this + 47) = 0LL;
  }
  *((_QWORD *)this + 48) = 0LL;
  *((_QWORD *)this + 49) = 0LL;
  v7 = (void *)*((_QWORD *)this + 44);
  if ( v7 )
  {
    CoTaskMemFree(v7);
    *((_QWORD *)this + 44) = 0LL;
  }
  *((_QWORD *)this + 45) = 0LL;
  *((_QWORD *)this + 46) = 0LL;
  v8 = (void *)*((_QWORD *)this + 41);
  if ( v8 )
  {
    CoTaskMemFree(v8);
    *((_QWORD *)this + 41) = 0LL;
  }
  *((_QWORD *)this + 42) = 0LL;
  *((_QWORD *)this + 43) = 0LL;
  v9 = (void *)*((_QWORD *)this + 38);
  if ( v9 )
  {
    CoTaskMemFree(v9);
    *((_QWORD *)this + 38) = 0LL;
  }
  *((_QWORD *)this + 39) = 0LL;
  *((_QWORD *)this + 40) = 0LL;
  v10 = (void *)*((_QWORD *)this + 34);
  if ( v10 )
  {
    CoTaskMemFree(v10);
    *((_QWORD *)this + 34) = 0LL;
  }
  *((_QWORD *)this + 35) = 0LL;
  *((_QWORD *)this + 36) = 0LL;
  v11 = (void *)*((_QWORD *)this + 31);
  if ( v11 )
  {
    CoTaskMemFree(v11);
    *((_QWORD *)this + 31) = 0LL;
  }
  *((_QWORD *)this + 32) = 0LL;
  *((_QWORD *)this + 33) = 0LL;
  v12 = *((_QWORD *)this + 30);
  if ( v12 )
  {
    *((_QWORD *)this + 30) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>::~CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>((_QWORD *)this + 4);
}
