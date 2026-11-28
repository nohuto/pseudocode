/*
 * XREFs of ??$Make@VShellModePreference@ShellMode@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VShellModePreference@ShellMode@SystemSettings@@@12@XZ @ 0x180094520
 * Callers:
 *     ?CreateInstance@ShellModePreference@ShellMode@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x1800920A0 (-CreateInstance@ShellModePreference@ShellMode@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@P.c)
 * Callees:
 *     ??0CListSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180029918 (--0CListSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180239340 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x180239374 (--_L@YAXPEAX_K1P6AX0@Z2@Z.c)
 *     memset_0 @ 0x1802395FD (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
_QWORD *__fastcall Microsoft::WRL::Details::Make<SystemSettings::ShellMode::ShellModePreference,>(_QWORD *a1)
{
  char *v2; // rax
  char *v3; // rbx

  *a1 = 0LL;
  v2 = (char *)operator new(0x120uLL, (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  if ( v2 )
  {
    memset_0(v2, 0, 0x120uLL);
    SystemSettings::DataModel::CListSetting::CListSetting((SystemSettings::DataModel::CListSetting *)v3);
    *(_QWORD *)v3 = &SystemSettings::ShellMode::ShellModePreference::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
    *((_QWORD *)v3 + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
    *((_QWORD *)v3 + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
    *((_QWORD *)v3 + 3) = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
    *((_QWORD *)v3 + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
    *((_QWORD *)v3 + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
    `eh vector constructor iterator'(
      v3 + 208,
      0x18uLL,
      3uLL,
      (void (*)(void *))SystemSettings::Personalization::CSlideshowSourceManager::FEED_LIST_APP_INFO::FEED_LIST_APP_INFO,
      (void (*)(void *))Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>);
    v3[280] = 0;
    if ( *a1 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
    v3 = 0LL;
  }
  if ( v3 )
    operator delete(v3);
  return a1;
}
