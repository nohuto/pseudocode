/*
 * XREFs of ??1CImageWithHistorySetting@@UEAA@XZ @ 0x18017DFA0
 * Callers:
 *     ??1BackgroundHistory@Personalization@SystemSettings@@UEAA@XZ @ 0x18010D6A0 (--1BackgroundHistory@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ??_GCLockScreenBackground@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x18011BA10 (--_GCLockScreenBackground@Personalization@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_ECAccountPictureSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801778E8 (--_ECAccountPictureSetting@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_GCImageWithHistorySetting@@UEAAPEAXI@Z @ 0x18017DF60 (--_GCImageWithHistorySetting@@UEAAPEAXI@Z.c)
 *     _SystemSettings::Personalization::BackgroundHistory::BackgroundHistory_::_1_::dtor$0 @ 0x1802500F6 (_SystemSettings--Personalization--BackgroundHistory--BackgroundHistory_--_1_--dtor$0.c)
 *     _SystemSettings::Personalization::CLockScreenBackground::CLockScreenBackground_::_1_::dtor$0 @ 0x180250A99 (_SystemSettings--Personalization--CLockScreenBackground--CLockScreenBackground_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CAccountPictureSetting::CAccountPictureSetting_::_1_::dtor$0 @ 0x180255205 (_SystemSettings--DataModel--CAccountPictureSetting--CAccountPictureSetting_--_1_--dtor$0.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$IIterable@PEAUHSTRING__@@@234@U?$IObservableVector@PEAUHSTRING__@@@234@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800313A0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U-$Implements@U-$I.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CImageWithHistorySetting::~CImageWithHistorySetting(CImageWithHistorySetting *this)
{
  volatile signed __int64 *v2; // rcx
  __int64 v3; // rcx

  *(_QWORD *)this = &CImageWithHistorySetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  v2 = (volatile signed __int64 *)*((_QWORD *)this + 27);
  if ( v2 )
  {
    *((_QWORD *)this + 27) = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<HSTRING__ *>,Windows::Foundation::Collections::IIterable<HSTRING__ *>,Windows::Foundation::Collections::IObservableVector<HSTRING__ *>>,Microsoft::WRL::FtmBase>::Release(v2);
  }
  v3 = *((_QWORD *)this + 24);
  if ( v3 )
  {
    *((_QWORD *)this + 24) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>::~CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>(this);
}
