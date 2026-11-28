/*
 * XREFs of ?GetValue@DiscoveryMode@ContinuumSetting@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180186080
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180015318 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?wil_details_FeatureReporting_ReportUsageToService@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180047878 (-wil_details_FeatureReporting_ReportUsageToService@@YAXPEAUwil_details_FeatureReportingCache@@IH.c)
 *     ?InitPossibleValues@DiscoveryMode@ContinuumSetting@SystemSettings@@AEAAJXZ @ 0x180186878 (-InitPossibleValues@DiscoveryMode@ContinuumSetting@SystemSettings@@AEAAJXZ.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_CastServerDefaultValue@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1801894C8 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_CastServerDefaultValue@@.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::ContinuumSetting::DiscoveryMode::GetValue(
        const WCHAR **this,
        struct IInspectable **a2)
{
  int inited; // eax
  int v5; // ebx
  const WCHAR *v6; // rcx
  struct IInspectable *v7; // rcx
  LSTATUS v8; // eax
  signed int v9; // ecx
  int v10; // eax
  LSTATUS v11; // eax
  signed int v12; // ecx
  unsigned int v13; // ebx
  unsigned int v14; // r8d
  struct IInspectable *v16; // [rsp+40h] [rbp-30h] BYREF
  int v17; // [rsp+48h] [rbp-28h] BYREF
  __int16 v18; // [rsp+4Ch] [rbp-24h]
  struct IInspectable *v19; // [rsp+50h] [rbp-20h] BYREF
  HKEY hKey; // [rsp+58h] [rbp-18h] BYREF
  HKEY phkResult; // [rsp+60h] [rbp-10h] BYREF
  _BYTE v22[8]; // [rsp+68h] [rbp-8h] BYREF
  int Data; // [rsp+A0h] [rbp+30h] BYREF
  DWORD cbData; // [rsp+A8h] [rbp+38h] BYREF
  int v25; // [rsp+B0h] [rbp+40h] BYREF
  DWORD Type; // [rsp+B8h] [rbp+48h] BYREF

  *a2 = 0LL;
  inited = SystemSettings::ContinuumSetting::DiscoveryMode::InitPossibleValues((SystemSettings::ContinuumSetting::DiscoveryMode *)this);
  v5 = inited;
  if ( *((_BYTE *)this + 313) )
  {
    v6 = this[36];
    v16 = 0LL;
    v5 = SystemSettings::DataModel::PropValueHelper::CreateString(v6, &v16);
    if ( v5 < 0 )
    {
      v7 = v16;
    }
    else
    {
      v7 = 0LL;
      *a2 = v16;
    }
    if ( v7 )
    {
      v16 = 0LL;
LABEL_27:
      ((void (__fastcall *)(struct IInspectable *))v7->lpVtbl->Release)(v7);
    }
  }
  else if ( inited >= 0 )
  {
    Type = 4;
    if ( !RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"Software\\Microsoft\\MiracastReceiver", 0, 1u, &hKey)
      && !RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"Software\\Microsoft\\PlayToReceiver", 0, 1u, &phkResult) )
    {
      v25 = 0;
      Data = 0;
      cbData = 4;
      v8 = RegQueryValueExW(hKey, L"NetworkQualificationEnabled", 0LL, &Type, (LPBYTE)&Data, &cbData);
      v9 = (unsigned __int16)v8 | 0x80070000;
      if ( v8 <= 0 )
        v9 = v8;
      v10 = 1;
      if ( v9 >= 0 )
        v10 = Data;
      Data = v10;
      RegCloseKey(hKey);
      cbData = 4;
      v11 = RegQueryValueExW(phkResult, L"AutoEnabled", 0LL, &Type, (LPBYTE)&v25, &cbData);
      v12 = (unsigned __int16)v11 | 0x80070000;
      v13 = 2;
      if ( v11 <= 0 )
        v12 = v11;
      if ( v12 < 0 )
      {
        v14 = `wil::Feature<__WilFeatureTraits_Feature_CastServerDefaultValue>::GetImpl'::`2'::impl;
        if ( (`wil::Feature<__WilFeatureTraits_Feature_CastServerDefaultValue>::GetImpl'::`2'::impl & 2) == 0 )
        {
          v16 = *(struct IInspectable **)wil::details::FeatureImpl<__WilFeatureTraits_Feature_CastServerDefaultValue>::GetCachedFeatureEnabledState(
                                           &`wil::Feature<__WilFeatureTraits_Feature_CastServerDefaultValue>::GetImpl'::`2'::impl,
                                           v22);
          v14 = (unsigned int)v16;
        }
        v17 = 0;
        BYTE4(v16) = 0;
        v18 = WORD2(v16);
        LODWORD(v16) = 0;
        wil_details_FeatureReporting_ReportUsageToService(
          (signed __int32 *)&unk_1803A2E80,
          0x6AC442u,
          (v14 >> 8) & 1,
          (v14 >> 9) & 1,
          (const struct FEATURE_LOGGED_TRAITS *)&v17,
          0,
          3);
        v25 = 0;
      }
      RegCloseKey(phkResult);
      if ( v25 )
        v13 = Data == 0;
      *((_DWORD *)this + 79) = v13;
      v19 = 0LL;
      v5 = SystemSettings::DataModel::PropValueHelper::CreateString(this[3 * v13 + 30], &v19);
      if ( v5 < 0 )
      {
        v7 = v19;
      }
      else
      {
        v7 = 0LL;
        *a2 = v19;
      }
      if ( v7 )
      {
        v19 = 0LL;
        goto LABEL_27;
      }
    }
  }
  return (unsigned int)v5;
}
