/*
 * XREFs of ??$Make@VCFilterKeyBooleanSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCFilterKeyBooleanSetting@DataModel@SystemSettings@@@12@XZ @ 0x18006E8E8
 * Callers:
 *     ?CreateInstance@CFilterKeyBooleanSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x18006CD20 (-CreateInstance@CFilterKeyBooleanSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPE.c)
 * Callees:
 *     ??0CAccSPIBooleanSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180067C78 (--0CAccSPIBooleanSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?Register@?$CSingletonHelper@W4KeyboardNotificationType@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18006E42C (-Register@-$CSingletonHelper@W4KeyboardNotificationType@DataModel@SystemSettings@@@DataModel@Sys.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18023D2E0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
SystemSettings::DataModel::CAccSPIBooleanSetting **__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CFilterKeyBooleanSetting,>(
        SystemSettings::DataModel::CAccSPIBooleanSetting **a1)
{
  SystemSettings::DataModel::CAccSPIBooleanSetting *v2; // rax
  SystemSettings::DataModel::CAccSPIBooleanSetting *v3; // rbx

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CAccSPIBooleanSetting *)operator new(
                                                             0x130uLL,
                                                             (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  if ( v2 )
  {
    SystemSettings::DataModel::CAccSPIBooleanSetting::CAccSPIBooleanSetting(v2);
    *((_QWORD *)v3 + 37) = 0LL;
    *((_QWORD *)v3 + 36) = (char *)v3 + 280;
    *((_QWORD *)v3 + 35) = (char *)v3 + 280;
    *(_QWORD *)v3 = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
    *((_QWORD *)v3 + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
    *((_QWORD *)v3 + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
    *((_QWORD *)v3 + 3) = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
    *((_QWORD *)v3 + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
    *((_QWORD *)v3 + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
    *((_QWORD *)v3 + 34) = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable';
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::KeyboardNotificationType>::Register(
      (char *)qword_18039FC10,
      (__int64)v3 + 272);
    if ( *a1 )
      (*(void (__fastcall **)(SystemSettings::DataModel::CAccSPIBooleanSetting *))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
    v3 = 0LL;
  }
  if ( v3 )
    operator delete(v3);
  return a1;
}
