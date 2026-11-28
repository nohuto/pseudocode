/*
 * XREFs of ??$Make@VCShareHistoryCountSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCShareHistoryCountSetting@DataModel@SystemSettings@@@12@XZ @ 0x1800B501C
 * Callers:
 *     ?CreateInstance@CShareHistoryCountSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x1800B4590 (-CreateInstance@CShareHistoryCountSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAP.c)
 * Callees:
 *     ??0CListSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180029918 (--0CListSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?Register@?$CSingletonHelper@K@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180060440 (-Register@-$CSingletonHelper@K@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180239340 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=6
SystemSettings::DataModel::CListSetting **__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CShareHistoryCountSetting,>(
        SystemSettings::DataModel::CListSetting **a1)
{
  SystemSettings::DataModel::CListSetting *v2; // rax
  SystemSettings::DataModel::CListSetting *v3; // rbx

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CListSetting *)operator new(0x100uLL, (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  if ( v2 )
  {
    SystemSettings::DataModel::CListSetting::CListSetting(v2);
    *((_QWORD *)v3 + 29) = 0LL;
    *((_QWORD *)v3 + 28) = (char *)v3 + 216;
    *((_QWORD *)v3 + 27) = (char *)v3 + 216;
    *(_QWORD *)v3 = &SystemSettings::DataModel::CShareHistoryCountSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
    *((_QWORD *)v3 + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
    *((_QWORD *)v3 + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
    *((_QWORD *)v3 + 3) = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
    *((_QWORD *)v3 + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
    *((_QWORD *)v3 + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
    *((_QWORD *)v3 + 26) = &SystemSettings::DataModel::CEyeControlStateSetting::`vftable';
    *((_QWORD *)v3 + 30) = 0LL;
    *((_QWORD *)v3 + 31) = 0LL;
    SystemSettings::DataModel::CSingletonHelper<unsigned long>::Register(
      SystemSettings::DataModel::g_ShareEnabledSingleton,
      (__int64)v3 + 208);
    if ( *a1 )
      (*(void (__fastcall **)(SystemSettings::DataModel::CListSetting *))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
    v3 = 0LL;
  }
  if ( v3 )
    operator delete(v3);
  return a1;
}
