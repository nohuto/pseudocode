/*
 * XREFs of ?AddProviderInfoToList@CWindowsDefenderSecurityCenterProviderCollection@DataModel@SystemSettings@@AEAAJW4PillarHealth@@K@Z @ 0x18018E2A0
 * Callers:
 *     ?GetPillarStatusAndUpdateList@CWindowsDefenderSecurityCenterProviderCollection@DataModel@SystemSettings@@AEAAJPEAUIDashboard@@K@Z @ 0x18018E1F8 (-GetPillarStatusAndUpdateList@CWindowsDefenderSecurityCenterProviderCollection@DataModel@SystemS.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InsertAtInternal@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUISettingItem@DataModel@SystemSettings@@_N@Z @ 0x18004612C (-InsertAtInternal@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicat.c)
 *     ??0CActionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180046E20 (--0CActionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800673A8 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180239340 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CWindowsDefenderSecurityCenterProviderCollection::AddProviderInfoToList(
        __int64 a1,
        int a2,
        int a3)
{
  const unsigned __int16 *v4; // rsi
  const unsigned __int16 *v5; // rbp
  const unsigned __int16 *v6; // r14
  const unsigned __int16 *v7; // r15
  RTL_SRWLOCK *v8; // rdi
  RTL_SRWLOCK *v9; // rax
  RTL_SRWLOCK *v10; // rbx
  int v11; // eax
  int v12; // esi
  __int64 v13; // rdx
  __int64 v14; // rcx
  int v15; // eax
  unsigned __int64 v16; // r9
  __int64 v17; // rdx
  int v18; // eax
  __int64 v19; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  __int64 v23; // [rsp+88h] [rbp+20h] BYREF

  switch ( a3 )
  {
    case 2048:
      v4 = L"SystemSettings_Handler_WindowsSecurity_ThreatProtectionHeader";
      v5 = L"SystemSettings_Handler_WindowsSecurity_ThreatProtectionInfo";
      v6 = (const unsigned __int16 *)&unk_1802DF3F8;
      v7 = L"windowsdefender://threat";
      break;
    case 4:
      v4 = L"SystemSettings_Handler_WindowsSecurity_NetworkProtectionHeader";
      v5 = L"SystemSettings_Handler_WindowsSecurity_NetworkProtectionInfo";
      v6 = (const unsigned __int16 *)&unk_1802DF9BC;
      v7 = L"windowsdefender://network";
      break;
    case 16:
      v4 = L"SystemSettings_Handler_WindowsSecurity_AppBrowserControlHeader";
      v5 = L"SystemSettings_Handler_WindowsSecurity_AppBrowserControlInfo";
      v6 = (const unsigned __int16 *)&unk_1802DFAFC;
      v7 = L"windowsdefender://appbrowser";
      break;
    case 8:
      v4 = L"SystemSettings_Handler_WindowsSecurity_HealthAdvisorHeader";
      v5 = L"SystemSettings_Handler_WindowsSecurity_HealthAdvisorInfo";
      v6 = (const unsigned __int16 *)&unk_1802DF734;
      v7 = L"windowsdefender://perfhealth";
      break;
    case 32:
      v4 = L"SystemSettings_Handler_WindowsSecurity_AccountProtectionHeader";
      v5 = L"SystemSettings_Handler_WindowsSecurity_AccountProtectionInfo";
      v6 = (const unsigned __int16 *)&unk_1802DF87C;
      v7 = L"windowsdefender://account";
      break;
    case 64:
      v4 = L"SystemSettings_Handler_WindowsSecurity_DeviceSecurityHeader";
      v5 = L"SystemSettings_Handler_WindowsSecurity_DeviceSecurityInfo";
      v6 = (const unsigned __int16 *)&unk_1802DFC74;
      v7 = L"windowsdefender://hardware";
      break;
    case 100:
      v4 = L"SystemSettings_Handler_WindowsSecurity_FamilyOptionsHeader";
      v5 = L"SystemSettings_Handler_WindowsSecurity_FamilyOptionsInfo";
      v6 = (const unsigned __int16 *)&unk_1802DFDA4;
      v7 = L"windowsdefender://family";
      break;
    default:
      return 0LL;
  }
  v23 = 0LL;
  v8 = 0LL;
  v9 = (RTL_SRWLOCK *)operator new(0x158uLL, (const struct std::nothrow_t *)&std::nothrow);
  v10 = v9;
  if ( !v9 )
  {
    v12 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x54,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\defender\\defender.cpp",
      (const char *)0x8007000ELL);
    goto LABEL_35;
  }
  SystemSettings::DataModel::CActionSetting::CActionSetting(v9);
  v10->Ptr = &SystemSettings::DataModel::PCSystemShieldProviderItem::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  v10[1].Ptr = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  v10[2].Ptr = &SystemSettings::DataModel::PCSystemShieldProviderItem::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  v10[3].Ptr = &SystemSettings::DataModel::PCSystemShieldProviderItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  v10[4].Ptr = &SystemSettings::DataModel::PCSystemShieldProviderItem::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  v10[5].Ptr = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  v10[27].Ptr = 0LL;
  v10[28].Ptr = 0LL;
  v10[29].Ptr = 0LL;
  v10[30].Ptr = 0LL;
  v10[31].Ptr = 0LL;
  v10[32].Ptr = 0LL;
  v10[33].Ptr = 0LL;
  v10[34].Ptr = 0LL;
  v10[35].Ptr = 0LL;
  v10[36].Ptr = 0LL;
  v10[37].Ptr = 0LL;
  v10[38].Ptr = 0LL;
  LODWORD(v10[40].Ptr) = 7;
  v10[41].Ptr = 0LL;
  v10[42].Ptr = 0LL;
  v10[11].Ptr = &v10[40];
  v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
          (__int64)&v10[27],
          v4,
          0xFFFFFFFFFFFFFFFFuLL);
  v12 = v11;
  if ( v11 < 0 )
  {
    v13 = 86LL;
LABEL_18:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\defender\\defender.cpp",
      (const char *)(unsigned int)v11);
    (*((void (__fastcall **)(RTL_SRWLOCK *))v10->Ptr + 2))(v10);
    goto LABEL_26;
  }
  v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
          (__int64)&v10[30],
          v5,
          0xFFFFFFFFFFFFFFFFuLL);
  v12 = v11;
  if ( v11 < 0 )
  {
    v13 = 87LL;
    goto LABEL_18;
  }
  v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
          (__int64)&v10[33],
          v6,
          0xFFFFFFFFFFFFFFFFuLL);
  v12 = v11;
  if ( v11 < 0 )
  {
    v13 = 88LL;
    goto LABEL_18;
  }
  v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
          (__int64)&v10[36],
          v7,
          0xFFFFFFFFFFFFFFFFuLL);
  v12 = v11;
  if ( v11 < 0 )
  {
    v13 = 89LL;
    goto LABEL_18;
  }
  LODWORD(v10[39].Ptr) = a2;
  v8 = v10;
  v12 = 0;
LABEL_26:
  if ( v12 < 0 )
  {
LABEL_35:
    v16 = (unsigned int)v12;
    v17 = 447LL;
    goto LABEL_36;
  }
  v14 = v23;
  if ( v23 )
  {
    v23 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  }
  v15 = (*(__int64 (__fastcall **)(RTL_SRWLOCK *, GUID *, __int64 *))v8->Ptr)(
          v8,
          &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
          &v23);
  v12 = v15;
  if ( v15 < 0 )
  {
    v16 = (unsigned int)v15;
    v17 = 449LL;
LABEL_36:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v17,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\defender\\defender.cpp",
      (const char *)v16);
    goto LABEL_37;
  }
  v18 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::InsertAtInternal(
          *(_QWORD *)(a1 + 208),
          0,
          v23,
          1);
  v12 = v18;
  if ( v18 < 0 )
  {
    v16 = (unsigned int)v18;
    v17 = 450LL;
    goto LABEL_36;
  }
  v12 = 0;
LABEL_37:
  v19 = v23;
  if ( v23 )
  {
    v23 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
  }
  if ( v8 )
    (*((void (__fastcall **)(RTL_SRWLOCK *))v8->Ptr + 2))(v8);
  return (unsigned int)v12;
}
