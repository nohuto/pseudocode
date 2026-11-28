/*
 * XREFs of ??0CAccountPictureSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1801D65D8
 * Callers:
 *     ??$Make@VCAccountPictureSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCAccountPictureSetting@DataModel@SystemSettings@@@12@XZ @ 0x1801D59C0 (--$Make@VCAccountPictureSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$ComP.c)
 * Callees:
 *     ?Register@?$CSingletonHelper@K@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18000EED8 (-Register@-$CSingletonHelper@K@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z.c)
 *     ??1?$com_ptr_t@UIDataPackageView@DataTransfer@ApplicationModel@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x18004C8B0 (--1-$com_ptr_t@UIDataPackageView@DataTransfer@ApplicationModel@Windows@@Uerr_exception_policy@wi.c)
 *     ??I?$com_ptr_t@UITaskService@@Uerr_returncode_policy@wil@@@wil@@QEAAPEAPEAUITaskService@@XZ @ 0x180056BCC (--I-$com_ptr_t@UITaskService@@Uerr_returncode_policy@wil@@@wil@@QEAAPEAPEAUITaskService@@XZ.c)
 *     ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_RemoveUserTileMRU@@@wil@@SA_NXZ @ 0x18005B790 (-__private_IsEnabled@-$Feature@U__WilFeatureTraits_Feature_RemoveUserTileMRU@@@wil@@SA_NXZ.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x18007A41C (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ?Register@?$CSingletonHelper@W4AccountImageEvent@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1801D8F54 (-Register@-$CSingletonHelper@W4AccountImageEvent@DataModel@SystemSettings@@@DataModel@SystemSett.c)
 *     ?_StartTimer@CAccountPictureSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x1801DB254 (-_StartTimer@CAccountPictureSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ??0CImageWithHistorySetting@@QEAA@XZ @ 0x1801DBBF8 (--0CImageWithHistorySetting@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
SystemSettings::DataModel::CAccountPictureSetting *__fastcall SystemSettings::DataModel::CAccountPictureSetting::CAccountPictureSetting(
        SystemSettings::DataModel::CAccountPictureSetting *this)
{
  _QWORD *v2; // rdi
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 *ppv; // rax
  __int64 v7; // [rsp+58h] [rbp+10h] BYREF

  *(_QWORD *)this = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::NarratorSettingNotificationType &>::CCallback::`vftable';
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 2) = (char *)this + 8;
  *((_QWORD *)this + 1) = (char *)this + 8;
  v2 = (_QWORD *)((char *)this + 32);
  *((_QWORD *)this + 4) = &SystemSettings::DataModel::CSingletonHelper<SInputMethodNotification &>::CCallback::`vftable';
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 6) = (char *)this + 40;
  *((_QWORD *)this + 5) = (char *)this + 40;
  CImageWithHistorySetting::CImageWithHistorySetting((SystemSettings::DataModel::CAccountPictureSetting *)((char *)this + 64));
  *(_QWORD *)this = &SystemSettings::DataModel::CAccountPictureSetting::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<unsigned long>::CCallback'};
  *v2 = &SystemSettings::DataModel::CAccountPictureSetting::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::AccountImageEvent>::CCallback'};
  *((_QWORD *)this + 8) = &SystemSettings::DataModel::CAccountPictureSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 9) = &SystemSettings::Personalization::CLockScreenBackground::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 10) = &SystemSettings::DataModel::CSlowKeysDwordRangeSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 11) = &SystemSettings::DataModel::CKeyboardAvailableLanguageCollectionSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 12) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 13) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_DWORD *)this + 62) = 3;
  SystemSettings::DataModel::CSingletonHelper<unsigned long>::Register(
    (char *)&g_ExtendedChangeNotificationSingleton,
    (__int64)this);
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::AccountImageEvent>::Register(v3, v2);
  if ( wil::Feature<__WilFeatureTraits_Feature_RemoveUserTileMRU>::__private_IsEnabled(v4) )
  {
    v7 = 0LL;
    ppv = wil::com_ptr_t<ITaskService,wil::err_returncode_policy>::operator&(&v7);
    if ( CoCreateInstance(&CLSID_UserTileStore, 0LL, 1u, &GUID_fb69bc98_66a0_47ba_8b1d_f79b9e842bbc, (LPVOID *)ppv) < 0
      || (*(int (__fastcall **)(__int64))(*(_QWORD *)v7 + 120LL))(v7) < 0 )
    {
      MicrosoftTelemetryAssertTriggeredNoArgs();
    }
    wil::com_ptr_t<Windows::ApplicationModel::DataTransfer::IDataPackageView,wil::err_exception_policy>::~com_ptr_t<Windows::ApplicationModel::DataTransfer::IDataPackageView,wil::err_exception_policy>(&v7);
  }
  *((_DWORD *)this + 74) = 1;
  *((_QWORD *)this + 36) = CreateThreadpoolTimer(
                             SystemSettings::DataModel::CAccountPictureSetting::s_TimerCallback,
                             this,
                             0LL);
  SystemSettings::DataModel::CAccountPictureSetting::_StartTimer(this);
  return this;
}
