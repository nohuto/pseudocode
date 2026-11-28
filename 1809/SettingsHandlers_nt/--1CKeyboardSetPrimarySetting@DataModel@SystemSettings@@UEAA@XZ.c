/*
 * XREFs of ??1CKeyboardSetPrimarySetting@DataModel@SystemSettings@@UEAA@XZ @ 0x180105FC4
 * Callers:
 *     ??_GCKeyboardSetPrimarySetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180106194 (--_GCKeyboardSetPrimarySetting@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Unregister@?$CSingletonHelper@AEAUSKeyboardNotification@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180107C24 (-Unregister@-$CSingletonHelper@AEAUSKeyboardNotification@@@DataModel@SystemSettings@@QEAAXPEAVCC.c)
 */

void __fastcall SystemSettings::DataModel::CKeyboardSetPrimarySetting::~CKeyboardSetPrimarySetting(
        SystemSettings::DataModel::CKeyboardSetPrimarySetting *this)
{
  __int64 *v1; // rbx

  *(_QWORD *)this = &SystemSettings::DataModel::CKeyboardCHTIMEBopomofoLinkSetting::`vftable';
  v1 = (__int64 *)((char *)this + 32);
  *((_QWORD *)this + 4) = &SystemSettings::DataModel::CKeyboardSetPrimarySetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 5) = &SystemSettings::DataModel::CSetDateTimeFlyout::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 6) = &SystemSettings::DataModel::CCanLocateLink::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 7) = &SystemSettings::DataModel::CActivationChangePK::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 8) = &SystemSettings::Accessibility::CBrailleAddDeviceSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 9) = &SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeLeadKeySetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  SystemSettings::DataModel::CSingletonHelper<SKeyboardNotification &>::Unregister(this, this);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v1 + 26);
  SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>::~CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>((__int64)v1);
}
