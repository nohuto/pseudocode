/*
 * XREFs of ??1SystemIconList@NotificationsDataModel@SystemSettings@@UEAA@XZ @ 0x1800BF9C0
 * Callers:
 *     ??_GSystemIconList@NotificationsDataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800BF890 (--_GSystemIconList@NotificationsDataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$IIterable@PEAUHSTRING__@@@234@U?$IObservableVector@PEAUHSTRING__@@@234@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800327B0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U-$Implements@U-$I.c)
 *     ??1SystemIconListHelper@NotificationsDataModel@SystemSettings@@UEAA@XZ @ 0x1800BF8D0 (--1SystemIconListHelper@NotificationsDataModel@SystemSettings@@UEAA@XZ.c)
 *     ?Unregister@?$CSingletonHelper@PEAVTrayScaInfo@NotificationsDataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800BFD64 (-Unregister@-$CSingletonHelper@PEAVTrayScaInfo@NotificationsDataModel@SystemSettings@@@DataModel.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

void __fastcall SystemSettings::NotificationsDataModel::SystemIconList::~SystemIconList(
        SystemSettings::NotificationsDataModel::SystemIconList *this)
{
  SystemSettings::NotificationsDataModel::SystemIconListHelper *v2; // rdi
  CO_MTA_USAGE_COOKIE v3; // rcx
  volatile signed __int64 *v4; // rcx
  __int64 v5; // rcx

  *(_QWORD *)this = &SystemSettings::NotificationsDataModel::SystemIconList::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::NotificationsDataModel::SystemIconList::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::NotificationsDataModel::SystemIconList::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::NotificationsDataModel::SystemIconList::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 28) = &SystemSettings::DataModel::CMouseCursorSetting::`vftable';
  *((_QWORD *)this + 32) = &SystemSettings::NotificationsDataModel::SystemIconList::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::NotificationsDataModel::TrayScaInfo *>::CCallback'};
  v2 = (SystemSettings::NotificationsDataModel::SystemIconList *)((char *)this + 304);
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::NotificationsDataModel::TrayScaInfo *>::Unregister((char *)this + 304);
  v3 = (CO_MTA_USAGE_COOKIE)*((_QWORD *)this + 37);
  if ( v3 )
  {
    CoDecrementMTAUsage(v3);
    *((_QWORD *)this + 37) = 0LL;
  }
  SystemSettings::NotificationsDataModel::SystemIconListHelper::~SystemIconListHelper(v2);
  v4 = (volatile signed __int64 *)*((_QWORD *)this + 26);
  if ( v4 )
  {
    *((_QWORD *)this + 26) = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<HSTRING__ *>,Windows::Foundation::Collections::IIterable<HSTRING__ *>,Windows::Foundation::Collections::IObservableVector<HSTRING__ *>>,Microsoft::WRL::FtmBase>::Release(v4);
  }
  v5 = *((_QWORD *)this + 24);
  if ( v5 )
  {
    *((_QWORD *)this + 24) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>::~CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>(this);
}
