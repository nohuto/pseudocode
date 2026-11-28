/*
 * XREFs of ??1CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x180040284
 * Callers:
 *     ??_GCLanguageAddProfileDialogSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180040A40 (--_GCLanguageAddProfileDialogSetting@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAXPEAU_TP_TIMER@@@Z @ 0x180028EF4 (-Destroy@-$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAXPEA.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z @ 0x18002986C (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThread.c)
 *     ??1ComponentPageLoadingActivity@LanguageSettingsTelemetryProvider@@QEAA@XZ @ 0x180040760 (--1ComponentPageLoadingActivity@LanguageSettingsTelemetryProvider@@QEAA@XZ.c)
 *     ?Unregister@?$CSingletonHelper@UNetworkStatusChangedItem@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180046C40 (-Unregister@-$CSingletonHelper@UNetworkStatusChangedItem@@@DataModel@SystemSettings@@QEAAXPEAVCC.c)
 *     ??1?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@QEAA@XZ @ 0x180097708 (--1-$map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V12@U-$less@V-$basic_stri.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800B4AE0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Unregister@?$CSingletonHelper@ULanguageFeaturesOnDemandNotificationData@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1801C6C9C (-Unregister@-$CSingletonHelper@ULanguageFeaturesOnDemandNotificationData@@@DataModel@SystemSetti.c)
 */

void __fastcall SystemSettings::DataModel::CLanguageAddProfileDialogSetting::~CLanguageAddProfileDialogSetting(
        SystemSettings::DataModel::CLanguageAddProfileDialogSetting *this)
{
  PTP_TIMER *v2; // rdi

  *(_QWORD *)this = &SystemSettings::DataModel::CLanguageAddProfileDialogSetting::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<_LanguageSettingNotificationItem &>::CCallback'};
  *((_QWORD *)this + 4) = &SystemSettings::DataModel::CLanguageAddProfileDialogSetting::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<LanguageFeaturesOnDemandNotificationData>::CCallback'};
  *((_QWORD *)this + 8) = &SystemSettings::DataModel::CLanguageAddProfileDialogSetting::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<NetworkStatusChangedItem>::CCallback'};
  *((_QWORD *)this + 12) = &SystemSettings::DataModel::CLanguageAddProfileDialogSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 13) = &SystemSettings::DataModel::CSetDateTimeFlyout::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 14) = &SystemSettings::DataModel::CCanLocateLink::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 15) = &SystemSettings::DataModel::CActivationChangePK::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 16) = &SystemSettings::Accessibility::CBrailleAddDeviceSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 17) = &SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeLeadKeySetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  v2 = (PTP_TIMER *)((char *)this + 440);
  if ( *((_QWORD *)this + 55) )
    wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,0,std::nullptr_t>>::reset(
      (_TP_TIMER **)this + 55,
      0LL);
  SystemSettings::DataModel::CSingletonHelper<NetworkStatusChangedItem>::Unregister(
    &CNetworkStatusMonitorSingleton::s_networkStatusMonitorSingleton,
    (char *)this + 64);
  SystemSettings::DataModel::CSingletonHelper<LanguageFeaturesOnDemandNotificationData>::Unregister(
    &CLanguageFeaturesOnDemandSingleton::s_languageFeaturesOnDemandSingleton,
    (char *)this + 32);
  SystemSettings::DataModel::CSingletonHelper<LanguageFeaturesOnDemandNotificationData>::Unregister(
    &CLanguageLogicSingleton::s_languageLogicSingleton,
    this);
  LanguageSettingsTelemetryProvider::ComponentPageLoadingActivity::~ComponentPageLoadingActivity((SystemSettings::DataModel::CLanguageAddProfileDialogSetting *)((char *)this + 448));
  if ( *v2 )
    wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(*v2);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((char *)this + 392);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((char *)this + 368);
  std::map<std::wstring,std::wstring>::~map<std::wstring,std::wstring>((char *)this + 344);
  SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CActionSetting>::~CGenericAsyncHelper<SystemSettings::DataModel::CActionSetting>((char *)this + 96);
}
