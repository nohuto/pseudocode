/*
 * XREFs of ??0SystemIconList@NotificationsDataModel@SystemSettings@@QEAA@XZ @ 0x1800BDA5C
 * Callers:
 *     ??$Make@VSystemIconList@NotificationsDataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VSystemIconList@NotificationsDataModel@SystemSettings@@@12@XZ @ 0x1800BEC90 (--$Make@VSystemIconList@NotificationsDataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-.c)
 * Callees:
 *     ??0CCollectionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180030714 (--0CCollectionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?Register@?$CSingletonHelper@PEAVTrayScaInfo@NotificationsDataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800BE37C (-Register@-$CSingletonHelper@PEAVTrayScaInfo@NotificationsDataModel@SystemSettings@@@DataModel@S.c)
 */

// Hidden C++ exception states: #wind=2
SystemSettings::NotificationsDataModel::SystemIconList *__fastcall SystemSettings::NotificationsDataModel::SystemIconList::SystemIconList(
        SystemSettings::NotificationsDataModel::SystemIconList *this)
{
  SystemSettings::DataModel::CCollectionSetting::CCollectionSetting(this);
  *((_DWORD *)this + 54) = 0;
  *((_QWORD *)this + 31) = 0LL;
  *((_QWORD *)this + 30) = (char *)this + 232;
  *((_QWORD *)this + 29) = (char *)this + 232;
  *((_QWORD *)this + 35) = 0LL;
  *((_QWORD *)this + 34) = (char *)this + 264;
  *((_QWORD *)this + 33) = (char *)this + 264;
  *(_QWORD *)this = &SystemSettings::NotificationsDataModel::SystemIconList::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::NotificationsDataModel::SystemIconList::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::NotificationsDataModel::SystemIconList::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::NotificationsDataModel::SystemIconList::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 28) = &SystemSettings::DataModel::CMouseCursorSetting::`vftable';
  *((_QWORD *)this + 32) = &SystemSettings::NotificationsDataModel::SystemIconList::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::NotificationsDataModel::TrayScaInfo *>::CCallback'};
  *((_BYTE *)this + 288) = 1;
  *((_QWORD *)this + 37) = 0LL;
  *((_QWORD *)this + 38) = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::StartNotification>::`vftable';
  *((_DWORD *)this + 78) = 0;
  *((_QWORD *)this + 40) = 0LL;
  *((_WORD *)this + 172) = 0;
  *((_BYTE *)this + 346) = 0;
  InitializeCriticalSectionEx((LPCRITICAL_SECTION)((char *)this + 352), 0, 0);
  *((_DWORD *)this + 98) = 0;
  InitializeCriticalSectionEx((LPCRITICAL_SECTION)this + 10, 0, 0);
  *((_QWORD *)this + 55) = 0LL;
  *((_BYTE *)this + 448) = 0;
  *((_QWORD *)this + 57) = 0LL;
  *((_DWORD *)this + 116) = -2147418113;
  *((_QWORD *)this + 42) = (char *)this + 328;
  *((_QWORD *)this + 41) = (char *)this + 328;
  *((_QWORD *)this + 38) = &SystemSettings::NotificationsDataModel::SystemIconListHelper::`vftable';
  *((_QWORD *)this + 59) = 0LL;
  *((_QWORD *)this + 60) = 0LL;
  *((_QWORD *)this + 61) = 0LL;
  *((_QWORD *)this + 62) = 0LL;
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::NotificationsDataModel::TrayScaInfo *>::Register((char *)this + 304);
  return this;
}
