/*
 * XREFs of ?CreateInstance@CHighContrastThemeAction@DataModel@SystemSettings@@SAJPEBGW4EThemeAction@23@PEAPEAV123@@Z @ 0x1800628A0
 * Callers:
 *     ?GetProperty@CHighContrastTheme@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180062F80 (-GetProperty@CHighContrastTheme@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectabl.c)
 * Callees:
 *     ??0CActionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18004BBF0 (--0CActionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?CoAllocString@@YAJPEBGPEAPEAG@Z @ 0x180062708 (-CoAllocString@@YAJPEBGPEAPEAG@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18023D2E0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CHighContrastThemeAction::CreateInstance(
        IMalloc *a1,
        int a2,
        RTL_SRWLOCK **a3)
{
  int v6; // esi
  RTL_SRWLOCK *v7; // rax
  RTL_SRWLOCK *v8; // rbx
  RTL_SRWLOCK *v9; // rdi
  RTL_SRWLOCK *v10; // rcx

  v6 = -2147024882;
  *a3 = 0LL;
  v7 = (RTL_SRWLOCK *)operator new(0xE8uLL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v7;
  v9 = 0LL;
  if ( v7 )
  {
    SystemSettings::DataModel::CActionSetting::CActionSetting(v7);
    v8->Ptr = &SystemSettings::DataModel::CHighContrastThemeAction::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
    v8[1].Ptr = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
    v8[2].Ptr = &SystemSettings::DataModel::CLanguageKORIMELinkSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
    v8[3].Ptr = &SystemSettings::Speech::InstalledVoicesDescription::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
    v8[4].Ptr = &SystemSettings::Accessibility::CBrailleAddDeviceSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
    v8[5].Ptr = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
    v8[27].Ptr = 0LL;
    LODWORD(v8[28].Ptr) = a2;
    v9 = v8;
  }
  v10 = v9;
  if ( v9 )
  {
    v6 = CoAllocString(a1, (unsigned __int16 **)&v9[27]);
    v10 = v9;
    if ( v6 >= 0 )
    {
      *a3 = v9;
      v10 = 0LL;
    }
  }
  if ( v10 )
    (*((void (__fastcall **)(RTL_SRWLOCK *, PVOID))v10->Ptr + 2))(v10, v10->Ptr);
  return (unsigned int)v6;
}
