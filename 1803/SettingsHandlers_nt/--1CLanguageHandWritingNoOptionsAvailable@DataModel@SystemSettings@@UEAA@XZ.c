/*
 * XREFs of ??1CLanguageHandWritingNoOptionsAvailable@DataModel@SystemSettings@@UEAA@XZ @ 0x18010F120
 * Callers:
 *     ??_GCLanguageHandWritingNoOptionsAvailable@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18010FA10 (--_GCLanguageHandWritingNoOptionsAvailable@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180006C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180015A6C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Unregister@?$CSingletonHelper@_N@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800B40F0 (-Unregister@-$CSingletonHelper@_N@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z.c)
 *     ?Unregister@?$CSingletonHelper@ULanguageFeaturesOnDemandNotificationData@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1801C6C9C (-Unregister@-$CSingletonHelper@ULanguageFeaturesOnDemandNotificationData@@@DataModel@SystemSetti.c)
 */

void __fastcall SystemSettings::DataModel::CLanguageHandWritingNoOptionsAvailable::~CLanguageHandWritingNoOptionsAvailable(
        SystemSettings::DataModel::CLanguageHandWritingNoOptionsAvailable *this)
{
  std::_Ref_count_base *v2; // rcx

  *(_QWORD *)this = &SystemSettings::DataModel::CMouseCursorSetting::`vftable';
  *((_QWORD *)this + 4) = &SystemSettings::DataModel::CLanguageHandWritingNoOptionsAvailable::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<LanguageFeaturesOnDemandNotificationData>::CCallback'};
  *((_QWORD *)this + 8) = &SystemSettings::DataModel::CLanguageHandWritingNoOptionsAvailable::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 9) = &SystemSettings::DataModel::CSetDateTimeFlyout::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 10) = &SystemSettings::DataModel::CLanguageHandWritingNoOptionsAvailable::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 11) = &SystemSettings::DataModel::CLanguageHandWritingNoOptionsAvailable::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 12) = &SystemSettings::DataModel::CLanguageHandWritingNoOptionsAvailable::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 13) = &SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeLeadKeySetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  SystemSettings::DataModel::CSingletonHelper<LanguageFeaturesOnDemandNotificationData>::Unregister(
    &CLanguageFeaturesOnDemandSingleton::s_languageFeaturesOnDemandSingleton,
    (char *)this + 32);
  SystemSettings::DataModel::CSingletonHelper<bool>::Unregister(
    (__int64)&CLanguageSpecificOptionSingleton<CHandWritingData>::s_languageHandWritingSingleton,
    (RTL_SRWLOCK *)this);
  v2 = (std::_Ref_count_base *)*((_QWORD *)this + 37);
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 34);
  SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>::~CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>((__int64)this + 64);
}
