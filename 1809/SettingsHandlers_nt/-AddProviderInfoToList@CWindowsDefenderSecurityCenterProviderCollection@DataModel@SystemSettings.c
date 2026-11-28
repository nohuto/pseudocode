/*
 * XREFs of ?AddProviderInfoToList@CWindowsDefenderSecurityCenterProviderCollection@DataModel@SystemSettings@@AEAAJW4PillarHealth@@K@Z @ 0x18005E170
 * Callers:
 *     ?GetPillarStatusAndUpdateList@CWindowsDefenderSecurityCenterProviderCollection@DataModel@SystemSettings@@AEAAJPEAUIDashboard@@K@Z @ 0x18005E670 (-GetPillarStatusAndUpdateList@CWindowsDefenderSecurityCenterProviderCollection@DataModel@SystemS.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateInstance@PCSystemShieldProviderItem@DataModel@SystemSettings@@SAJW4PillarHealth@@PEBG111PEAPEAV123@@Z @ 0x18005E454 (-CreateInstance@PCSystemShieldProviderItem@DataModel@SystemSettings@@SAJW4PillarHealth@@PEBG111P.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093038 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InsertAtInternal@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUISettingItem@DataModel@SystemSettings@@_N@Z @ 0x1800ABF54 (-InsertAtInternal@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicat.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CWindowsDefenderSecurityCenterProviderCollection::AddProviderInfoToList(
        __int64 a1,
        unsigned int a2,
        int a3)
{
  const wchar_t *v5; // rbx
  const wchar_t *v6; // rdi
  void *v7; // rsi
  const wchar_t *v8; // rbp
  int Instance; // eax
  unsigned int v10; // ebx
  __int64 v11; // rdx
  __int64 v12; // r9
  int v14; // [rsp+20h] [rbp-38h]
  __int64 v15[5]; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  __int64 v17; // [rsp+78h] [rbp+20h] BYREF

  v15[1] = -2LL;
  switch ( a3 )
  {
    case 1024:
      v5 = L"SystemSettings_Handler_WindowsSecurity_ThreatProtectionHeader";
      v6 = L"SystemSettings_Handler_WindowsSecurity_ThreatProtectionInfo";
      v7 = &unk_1802F9798;
      v8 = (const wchar_t *)L"windowsdefender://threat";
      goto LABEL_15;
    case 4:
      v5 = L"SystemSettings_Handler_WindowsSecurity_NetworkProtectionHeader";
      v6 = L"SystemSettings_Handler_WindowsSecurity_NetworkProtectionInfo";
      v7 = &unk_1802F98FC;
      v8 = L"windowsdefender://network";
      goto LABEL_15;
    case 16:
      v5 = L"SystemSettings_Handler_WindowsSecurity_AppBrowserControlHeader";
      v6 = L"SystemSettings_Handler_WindowsSecurity_AppBrowserControlInfo";
      v7 = &unk_1802F9EAC;
      v8 = L"windowsdefender://appbrowser";
      goto LABEL_15;
    case 8:
      v5 = L"SystemSettings_Handler_WindowsSecurity_HealthAdvisorHeader";
      v6 = L"SystemSettings_Handler_WindowsSecurity_HealthAdvisorInfo";
      v7 = &unk_1802F9FE4;
      v8 = L"windowsdefender://perfhealth";
      goto LABEL_15;
    case 32:
      v5 = L"SystemSettings_Handler_WindowsSecurity_AccountProtectionHeader";
      v6 = L"SystemSettings_Handler_WindowsSecurity_AccountProtectionInfo";
      v7 = &unk_1802F9C3C;
      v8 = L"windowsdefender://account";
      goto LABEL_15;
    case 64:
      v5 = L"SystemSettings_Handler_WindowsSecurity_DeviceSecurityHeader";
      v6 = L"SystemSettings_Handler_WindowsSecurity_DeviceSecurityInfo";
      v7 = &unk_1802F9D74;
      v8 = L"windowsdefender://hardware";
      goto LABEL_15;
    case 100:
      v5 = L"SystemSettings_Handler_WindowsSecurity_FamilyOptionsHeader";
      v6 = L"SystemSettings_Handler_WindowsSecurity_FamilyOptionsInfo";
      v7 = &unk_1802FA124;
      v8 = L"windowsdefender://family";
LABEL_15:
      v15[0] = 0LL;
      v17 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v15);
      v14 = (int)v8;
      Instance = SystemSettings::DataModel::PCSystemShieldProviderItem::CreateInstance(a2, v5, v6, v7);
      v10 = Instance;
      if ( Instance >= 0 )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
        Instance = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v15[0])(
                     v15[0],
                     &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
                     &v17);
        v10 = Instance;
        if ( Instance >= 0 )
        {
          LOBYTE(v12) = 1;
          Instance = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::InsertAtInternal(
                       *(_QWORD *)(a1 + 208),
                       0LL,
                       v17,
                       v12,
                       v8);
          v10 = Instance;
          if ( Instance >= 0 )
          {
            v10 = 0;
            goto LABEL_23;
          }
          v11 = 451LL;
        }
        else
        {
          v11 = 450LL;
        }
      }
      else
      {
        v11 = 448LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v11,
        (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\defender\\defender.cpp",
        (const char *)(unsigned int)Instance,
        v14);
LABEL_23:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v15);
      return v10;
  }
  return 0LL;
}
