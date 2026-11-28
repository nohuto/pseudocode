/*
 * XREFs of ?GetGameModeRequest@BroadcastDVRComponent@@AEAAXW4GameModeReason@@PEAUGameConfigInfo@@PEAU_RM_GAME_MODE_RESOURCE_REQUEST@@@Z @ 0x180181BB0
 * Callers:
 *     ?EvaluateAppForGameMode@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUBroadcastDVRActiveAppInfo@@@Z @ 0x180180A3C (-EvaluateAppForGameMode@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUBroadcastDVRActive.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180057660 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?IsUsingPowerProfile@BroadcastDVRComponent@@AEAA_NAEBU_GUID@@@Z @ 0x18018280C (-IsUsingPowerProfile@BroadcastDVRComponent@@AEAA_NAEBU_GUID@@@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_AutoGameModeProfile@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180184838 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_AutoGameModeProfile@@@wil@@CAX_NW4Re.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_AutoGamePowerProfile@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180184898 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_AutoGamePowerProfile@@@wil@@CAX_NW4R.c)
 *     ?__private_GetVariant@?$Feature@U__WilFeatureTraits_Feature_AutoGameModeProfile@@@wil@@SA?AW4Variant_AutoGameModeProfile@@W4VariantReportingKind@2@_N@Z @ 0x180186550 (-__private_GetVariant@-$Feature@U__WilFeatureTraits_Feature_AutoGameModeProfile@@@wil@@SA-AW4Var.c)
 *     ?__private_GetVariant@?$Feature@U__WilFeatureTraits_Feature_AutoGamePowerProfile@@@wil@@SA?AW4Variant_AutoGamePowerProfile@@W4VariantReportingKind@2@_N@Z @ 0x180186574 (-__private_GetVariant@-$Feature@U__WilFeatureTraits_Feature_AutoGamePowerProfile@@@wil@@SA-AW4Va.c)
 */

void __fastcall BroadcastDVRComponent::GetGameModeRequest(
        BroadcastDVRComponent *this,
        GameModeReason reason,
        GameConfigInfo *pConfigInfo,
        _RM_GAME_MODE_RESOURCE_REQUEST *pGmRequest)
{
  BroadcastDVRComponent *v7; // r15
  BOOL v8; // r14d
  HRESULT DWORD; // eax
  unsigned int v10; // ecx
  HRESULT v11; // eax
  unsigned int v12; // ecx
  HRESULT v13; // eax
  unsigned int v14; // ecx
  int v15; // ecx
  unsigned int AutoGMGpuProfile; // esi
  _RM_GAME_MODE_CPU_SET_FLAGS v17; // edx
  char v18; // r12
  signed int v19; // edx
  int v20; // eax
  bool v21; // dl
  wil::VariantReportingKind v22; // ecx
  const _GUID *v23; // rdx
  BroadcastDVRComponent *v24; // rcx
  char Variant; // r15
  bool IsUsingPowerProfile; // al
  unsigned __int64 AutoGMCpuProfile; // rax
  DWORD ActiveProcessorCount; // edi
  wil::ReportingKind v29; // edx
  bool v30; // cl
  unsigned __int64 v31; // r8
  bool v32; // dl
  wil::VariantReportingKind v33; // ecx
  char v34; // al
  const BroadcastDVRComponent::GetGameModeRequest::__l62::CpuProfileMap *v35; // rdx
  unsigned int i; // r9d
  unsigned int v37; // r8d
  IIsGameManager *ptr; // rcx
  HRESULT v39; // eax
  unsigned int v40; // r9d
  unsigned int GpuGameMemoryBudgetPercentage; // ecx
  unsigned int GpuDwmMemoryBudgetPercentage; // eax
  char v43; // dl
  AutoGameProfile::_GM_PROFILE_ENTRY v44; // eax
  unsigned __int64 v45; // rax
  unsigned int v46; // eax
  unsigned int AutoGMCpuAlloc; // eax
  unsigned int gpuDefaultProfile; // [rsp+40h] [rbp-28h] BYREF
  unsigned int processorCountDefault; // [rsp+44h] [rbp-24h] BYREF
  unsigned int v50; // [rsp+48h] [rbp-20h]
  unsigned int v51; // [rsp+4Ch] [rbp-1Ch]
  unsigned int v52; // [rsp+50h] [rbp-18h]
  unsigned __int64 cpuDefaultMask; // [rsp+58h] [rbp-10h] BYREF
  void *retaddr; // [rsp+A8h] [rbp+40h]
  bool profileFound; // [rsp+B8h] [rbp+50h] BYREF
  bool shareWithSystem; // [rsp+C0h] [rbp+58h] BYREF
  unsigned int dwValue; // [rsp+C8h] [rbp+60h] BYREF

  v7 = this;
  v8 = !pConfigInfo->fIsAutoGMCpuShared;
  DWORD = SHRegGetDWORD(HKEY_CURRENT_USER, L"Software\\Microsoft\\GameBar", L"GpuGameMemoryBudgetPercentage", &dwValue);
  v10 = 50;
  if ( DWORD >= 0 )
    v10 = dwValue;
  v51 = v10;
  v11 = SHRegGetDWORD(HKEY_CURRENT_USER, L"Software\\Microsoft\\GameBar", L"GpuDwmMemoryBudgetPercentage", &dwValue);
  v12 = 30;
  if ( v11 >= 0 )
    v12 = dwValue;
  v52 = v12;
  v13 = SHRegGetDWORD(HKEY_CURRENT_USER, L"Software\\Microsoft\\GameBar", L"GpuYieldPercentage", &dwValue);
  v14 = 2;
  if ( v13 >= 0 )
    v14 = dwValue;
  v50 = v14;
  if ( SHRegGetDWORD(HKEY_CURRENT_USER, L"Software\\Microsoft\\GameBar", L"DisallowSystemAllowedCpuSets", &dwValue) >= 0 )
    v8 = dwValue != 0;
  AutoGMGpuProfile = pConfigInfo->AutoGMGpuProfile;
  v17.0 = ($D6E2A4BF9F640E4D87B5EA4458B9E758)pGmRequest->CpuSetFlags;
  pGmRequest->ExplicitCpuSetMask = 0LL;
  pGmRequest->PriorityClass = 2;
  v18 = 1;
  if ( reason == (UseSetErrorInfo|SuppressExceptions) )
  {
    v19 = v17.AllFlags & 0xFFFFFFE0 | 0x10;
  }
  else
  {
    v15 = 8 * !v8;
    v19 = (16 * v8) | v17.AllFlags & 0xFFFFFFE7 | v15 & 0xFFFFFFEF | 7;
  }
  pGmRequest->CpuSetFlags.AllFlags = v19;
  if ( pConfigInfo->AutoGMCpuProfile == -1LL )
  {
    pGmRequest->TotalProcessorCount = 0;
    if ( !pConfigInfo->fIsAutoGMPowerProfileDisabled )
    {
      pGmRequest->Flags &= ~8u;
      v20 = 0;
      if ( reason == UseSetErrorInfo )
        v20 = 8;
      pGmRequest->Flags |= v20;
    }
    goto LABEL_75;
  }
  if ( pConfigInfo->fIsAutoGMPowerProfileDisabled )
    goto LABEL_28;
  wil::Feature<__WilFeatureTraits_Feature_AutoGamePowerProfile>::ReportUsageToService(
    v15,
    (wil::ReportingKind)v19,
    0xFFFFFFF7uLL);
  Variant = wil::Feature<__WilFeatureTraits_Feature_AutoGamePowerProfile>::__private_GetVariant(v22, v21);
  if ( !Variant )
  {
    Variant = 0;
    if ( reason == UseSetErrorInfo )
      Variant = 2;
  }
  IsUsingPowerProfile = BroadcastDVRComponent::IsUsingPowerProfile(v24, v23);
  switch ( Variant )
  {
    case 0:
      goto LABEL_26;
    case 1:
      pGmRequest->Flags |= 8u;
      break;
    case 2:
      pGmRequest->Flags |= 8u;
      pGmRequest->TotalProcessorCount = 0;
LABEL_44:
      v40 = v50;
      GpuGameMemoryBudgetPercentage = pGmRequest->GpuGameMemoryBudgetPercentage;
      GpuDwmMemoryBudgetPercentage = pGmRequest->GpuDwmMemoryBudgetPercentage;
      pGmRequest->GpuYieldPercentage = v50;
      goto LABEL_45;
    case 3:
      if ( !IsUsingPowerProfile )
      {
        pGmRequest->Flags |= 8u;
LABEL_40:
        pGmRequest->TotalProcessorCount = 0;
        goto LABEL_75;
      }
      break;
    case 4:
LABEL_26:
      pGmRequest->Flags &= ~8u;
      pGmRequest->Flags |= 8 * !IsUsingPowerProfile;
      break;
  }
  v7 = this;
LABEL_28:
  if ( reason != UseSetErrorInfo )
  {
    AutoGMCpuProfile = pConfigInfo->AutoGMCpuProfile;
    if ( AutoGMCpuProfile || pConfigInfo->AutoGMCpuAlloc || pConfigInfo->fIsAutoGMCpuShared )
    {
      pGmRequest->ExplicitCpuSetMask = AutoGMCpuProfile;
      AutoGMCpuAlloc = pConfigInfo->AutoGMCpuAlloc;
      if ( AutoGMCpuAlloc )
      {
        if ( AutoGMCpuAlloc > pGmRequest->TotalProcessorCount )
        {
          pGmRequest->CpuSetFlags.AllFlags |= 0x40u;
          AutoGMCpuAlloc = pConfigInfo->AutoGMCpuAlloc;
        }
        pGmRequest->TotalProcessorCount = AutoGMCpuAlloc;
      }
    }
    else
    {
      ActiveProcessorCount = GetActiveProcessorCount(0xFFFFu);
      wil::Feature<__WilFeatureTraits_Feature_AutoGameModeProfile>::ReportUsageToService(v30, v29, v31);
      v34 = wil::Feature<__WilFeatureTraits_Feature_AutoGameModeProfile>::__private_GetVariant(v33, v32);
      v35 = c_cpuProfileMap;
      for ( i = 0; i < 0x23; ++i )
      {
        if ( v35->TargetVariant[0] == v34 )
        {
          v37 = v35->Profile.Type.Raw >> 28;
          if ( v37 != 12 && ((v35->Profile.Type.Raw >> 21) & 0x3F) == ActiveProcessorCount )
          {
            pGmRequest->ExplicitCpuSetMask = (unsigned __int16)v35->Profile.Type.Raw;
            v44.Type.Raw = v35->Profile.Type.Raw;
            if ( (v35->Profile.Type.Raw & 0x1F0000) != 0 )
            {
              if ( (HIWORD(v35->Profile.Type.Raw) & 0x1F) > pGmRequest->TotalProcessorCount )
              {
                pGmRequest->CpuSetFlags.AllFlags |= 0x40u;
                v44.Type.Raw = v35->Profile.Type.Raw;
              }
              pGmRequest->TotalProcessorCount = HIWORD(v44.Type.Raw) & 0x1F;
            }
            if ( ((v37 - 2) & 0xFFFFFFFB) == 0 )
              goto LABEL_68;
            goto LABEL_75;
          }
        }
        ++v35;
      }
      ptr = v7->_spIsGameManager.ptr_;
      gpuDefaultProfile = 0;
      shareWithSystem = 1;
      cpuDefaultMask = 0LL;
      processorCountDefault = 0;
      profileFound = 0;
      v39 = ptr->GetDefaultGameModeProfile(
              ptr,
              &gpuDefaultProfile,
              &cpuDefaultMask,
              &processorCountDefault,
              &shareWithSystem,
              &profileFound);
      if ( v39 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0xBF0u,
          "shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
          v39);
        goto LABEL_39;
      }
      if ( profileFound )
      {
        v45 = cpuDefaultMask;
        if ( !AutoGMGpuProfile )
          AutoGMGpuProfile = gpuDefaultProfile;
        if ( cpuDefaultMask )
        {
          if ( cpuDefaultMask != -1LL )
          {
            pGmRequest->ExplicitCpuSetMask = cpuDefaultMask;
            goto LABEL_61;
          }
LABEL_62:
          pGmRequest->TotalProcessorCount = 0;
        }
        else
        {
LABEL_61:
          if ( v45 == -1LL )
            goto LABEL_62;
          v46 = processorCountDefault;
          if ( processorCountDefault )
          {
            if ( processorCountDefault > pGmRequest->TotalProcessorCount )
              pGmRequest->CpuSetFlags.AllFlags |= 0x40u;
            pGmRequest->TotalProcessorCount = v46;
          }
        }
        if ( !shareWithSystem )
          goto LABEL_75;
LABEL_68:
        pGmRequest->CpuSetFlags.AllFlags = pGmRequest->CpuSetFlags.AllFlags & 0xFFFFFFE7 | 8;
        goto LABEL_75;
      }
LABEL_39:
      if ( ActiveProcessorCount == 2 )
        goto LABEL_40;
      pGmRequest->CpuSetFlags.AllFlags = pGmRequest->CpuSetFlags.AllFlags & 0xFFFFFFE7 | 8;
      if ( ActiveProcessorCount == 4 )
        pGmRequest->TotalProcessorCount = 2;
    }
  }
LABEL_75:
  if ( !AutoGMGpuProfile )
    goto LABEL_44;
  pGmRequest->GpuYieldPercentage = HIBYTE(AutoGMGpuProfile);
  if ( HIBYTE(AutoGMGpuProfile) > 0xAu )
    pGmRequest->GpuYieldPercentage = 100 - HIBYTE(AutoGMGpuProfile);
  v40 = v50;
  GpuGameMemoryBudgetPercentage = BYTE2(AutoGMGpuProfile);
  GpuDwmMemoryBudgetPercentage = BYTE1(AutoGMGpuProfile);
  pGmRequest->GpuDwmMemoryBudgetPercentage = BYTE1(AutoGMGpuProfile);
  pGmRequest->GpuGameMemoryBudgetPercentage = BYTE2(AutoGMGpuProfile);
LABEL_45:
  if ( !GpuGameMemoryBudgetPercentage && !GpuDwmMemoryBudgetPercentage )
  {
    v43 = 1;
LABEL_81:
    v18 = 0;
    goto LABEL_82;
  }
  v43 = 0;
  if ( GpuGameMemoryBudgetPercentage < 0x64 && GpuDwmMemoryBudgetPercentage < 0x64 )
    goto LABEL_81;
LABEL_82:
  if ( v43 || v18 || GpuDwmMemoryBudgetPercentage + GpuGameMemoryBudgetPercentage >= 0x64 )
  {
    pGmRequest->GpuGameMemoryBudgetPercentage = v51;
    pGmRequest->GpuDwmMemoryBudgetPercentage = v52;
  }
  if ( pGmRequest->GpuYieldPercentage - 2 > 8 )
    pGmRequest->GpuYieldPercentage = v40;
  if ( reason != (ForceExceptions|SuppressExceptions) )
  {
    pGmRequest->TotalProcessorCount = 0;
    pGmRequest->GpuYieldPercentage = 10;
    pGmRequest->GpuGameMemoryBudgetPercentage = 50;
    pGmRequest->GpuDwmMemoryBudgetPercentage = 30;
  }
}
