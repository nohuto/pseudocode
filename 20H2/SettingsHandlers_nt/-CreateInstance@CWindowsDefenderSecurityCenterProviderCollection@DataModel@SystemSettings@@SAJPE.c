/*
 * XREFs of ?CreateInstance@CWindowsDefenderSecurityCenterProviderCollection@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x180190360
 * Callers:
 *     <none>
 * Callees:
 *     ??0CCollectionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180034A14 (--0CCollectionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18023D2E0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CWindowsDefenderSecurityCenterProviderCollection::CreateInstance(
        const struct SystemSettings::DataModel::SettingDBItem *a1,
        struct SystemSettings::DataModel::ISettingItem **a2)
{
  SystemSettings::DataModel::CCollectionSetting *v4; // rax
  SystemSettings::DataModel::CCollectionSetting *v5; // rbx
  int v6; // edi
  __int64 v7; // rax
  SystemSettings::DataModel::CCollectionSetting *v9; // [rsp+60h] [rbp+18h]

  v9 = 0LL;
  v4 = (SystemSettings::DataModel::CCollectionSetting *)operator new(
                                                          0xF8uLL,
                                                          (const struct std::nothrow_t *)&std::nothrow);
  v5 = v4;
  if ( v4 )
  {
    SystemSettings::DataModel::CCollectionSetting::CCollectionSetting(v4);
    *((_DWORD *)v5 + 54) = 0;
    *(_QWORD *)v5 = &SystemSettings::DataModel::CWindowsDefenderSecurityCenterProviderCollection::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
    *((_QWORD *)v5 + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
    *((_QWORD *)v5 + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
    *((_QWORD *)v5 + 3) = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
    *((_QWORD *)v5 + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
    *((_QWORD *)v5 + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
    *((_BYTE *)v5 + 224) = 0;
    *((_QWORD *)v5 + 29) = 0LL;
    *((_QWORD *)v5 + 30) = 0LL;
    v6 = (*(__int64 (__fastcall **)(SystemSettings::DataModel::CCollectionSetting *))(*(_QWORD *)v5 + 304LL))(v5);
    v7 = *(_QWORD *)v5;
    if ( v6 >= 0 )
    {
      (*(void (__fastcall **)(SystemSettings::DataModel::CCollectionSetting *))(v7 + 8))(v5);
      v9 = v5;
      (*(void (__fastcall **)(SystemSettings::DataModel::CCollectionSetting *))(*(_QWORD *)v5 + 16LL))(v5);
      v6 = 0;
    }
    else
    {
      (*(void (__fastcall **)(SystemSettings::DataModel::CCollectionSetting *))(v7 + 16))(v5);
    }
    if ( v6 >= 0 )
    {
      if ( a1 )
        *((_QWORD *)v9 + 11) = *((_QWORD *)a1 + 5);
      *((_QWORD *)v9 + 12) = a1;
      v6 = (**(__int64 (__fastcall ***)(SystemSettings::DataModel::CCollectionSetting *, GUID *, struct SystemSettings::DataModel::ISettingItem **))v9)(
             v9,
             &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
             a2);
    }
  }
  else
  {
    v6 = -2147024882;
  }
  if ( v9 )
    (*(void (__fastcall **)(SystemSettings::DataModel::CCollectionSetting *, _QWORD))(*(_QWORD *)v9 + 16LL))(
      v9,
      *(_QWORD *)v9);
  return (unsigned int)v6;
}
