/*
 * XREFs of ?GetGameModeRequest@BroadcastDVRComponent@@AEAAXW4GameModeReason@@PEAUGameConfigInfo@@PEAU_RM_GAME_MODE_RESOURCE_REQUEST@@@Z @ 0x1801808E0
 * Callers:
 *     ?EvaluateAppForGameMode@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUBroadcastDVRActiveAppInfo@@@Z @ 0x18017F76C (-EvaluateAppForGameMode@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUBroadcastDVRActive.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015490 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18004B760 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?IsUsingPowerProfile@BroadcastDVRComponent@@AEAA_NAEBU_GUID@@@Z @ 0x18018154C (-IsUsingPowerProfile@BroadcastDVRComponent@@AEAA_NAEBU_GUID@@@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_AutoGameModeProfile@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180183578 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_AutoGameModeProfile@@@wil@@CAX_NW4Re.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_AutoGamePowerProfile@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1801835D8 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_AutoGamePowerProfile@@@wil@@CAX_NW4R.c)
 *     ?__private_GetVariant@?$Feature@U__WilFeatureTraits_Feature_AutoGameModeProfile@@@wil@@SA?AW4Variant_AutoGameModeProfile@@W4VariantReportingKind@2@_N@Z @ 0x180185290 (-__private_GetVariant@-$Feature@U__WilFeatureTraits_Feature_AutoGameModeProfile@@@wil@@SA-AW4Var.c)
 *     ?__private_GetVariant@?$Feature@U__WilFeatureTraits_Feature_AutoGamePowerProfile@@@wil@@SA?AW4Variant_AutoGamePowerProfile@@W4VariantReportingKind@2@_N@Z @ 0x1801852B4 (-__private_GetVariant@-$Feature@U__WilFeatureTraits_Feature_AutoGamePowerProfile@@@wil@@SA-AW4Va.c)
 */

__int64 __fastcall BroadcastDVRComponent::GetGameModeRequest(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  __int64 v7; // r15
  BOOL v8; // r14d
  LSTATUS DWORD; // eax
  unsigned int v10; // ecx
  LSTATUS v11; // eax
  unsigned int v12; // ecx
  LSTATUS v13; // eax
  unsigned int v14; // ecx
  __int64 v15; // rcx
  unsigned int v16; // esi
  int v17; // edx
  char v18; // r12
  __int64 v19; // rdx
  int v20; // eax
  const struct _GUID *v21; // rdx
  BroadcastDVRComponent *v22; // rcx
  char Variant; // r15
  bool IsUsingPowerProfile; // al
  __int64 v25; // rax
  DWORD ActiveProcessorCount; // edi
  char v27; // al
  char *v28; // rdx
  unsigned int i; // r9d
  int v30; // r8d
  __int64 v31; // rcx
  int v32; // eax
  unsigned int v33; // r9d
  unsigned int v34; // ecx
  unsigned int v35; // eax
  char v36; // dl
  unsigned int v37; // eax
  __int64 v38; // rax
  unsigned int v39; // eax
  unsigned int v40; // eax
  __int64 result; // rax
  unsigned int v42; // [rsp+40h] [rbp-28h] BYREF
  unsigned int v43; // [rsp+44h] [rbp-24h] BYREF
  unsigned int v44; // [rsp+48h] [rbp-20h]
  unsigned int v45; // [rsp+4Ch] [rbp-1Ch]
  unsigned int v46; // [rsp+50h] [rbp-18h]
  __int64 v47; // [rsp+58h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+40h]
  char v50; // [rsp+B8h] [rbp+50h] BYREF
  int v51; // [rsp+C0h] [rbp+58h] BYREF
  unsigned int v52; // [rsp+C8h] [rbp+60h] BYREF

  v7 = a1;
  v8 = *(_BYTE *)(a3 + 5) == 0;
  DWORD = SHRegGetDWORD(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\GameBar",
            (const WCHAR *)L"GpuGameMemoryBudgetPercentage",
            &v52);
  v10 = 50;
  if ( DWORD >= 0 )
    v10 = v52;
  v45 = v10;
  v11 = SHRegGetDWORD(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\GameBar",
          (const WCHAR *)L"GpuDwmMemoryBudgetPercentage",
          &v52);
  v12 = 30;
  if ( v11 >= 0 )
    v12 = v52;
  v46 = v12;
  v13 = SHRegGetDWORD(HKEY_CURRENT_USER, L"Software\\Microsoft\\GameBar", (const WCHAR *)L"GpuYieldPercentage", &v52);
  v14 = 2;
  if ( v13 >= 0 )
    v14 = v52;
  v44 = v14;
  if ( SHRegGetDWORD(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\GameBar",
         (const WCHAR *)L"DisallowSystemAllowedCpuSets",
         &v52) >= 0 )
    v8 = v52 != 0;
  v16 = *(_DWORD *)(a3 + 24);
  v17 = *(_DWORD *)(a4 + 28);
  *(_QWORD *)(a4 + 8) = 0LL;
  *(_BYTE *)(a4 + 36) = 2;
  v18 = 1;
  if ( a2 == 5 )
  {
    v19 = v17 & 0xFFFFFFE0 | 0x10;
  }
  else
  {
    v15 = 8 * !v8;
    v19 = (16 * v8) | v17 & 0xFFFFFFE7 | v15 & 0xFFFFFFEF | 7;
  }
  *(_DWORD *)(a4 + 28) = v19;
  if ( *(_QWORD *)(a3 + 16) == -1LL )
  {
    *(_DWORD *)(a4 + 4) = 0;
    if ( !*(_BYTE *)(a3 + 6) )
    {
      *(_DWORD *)(a4 + 32) &= ~8u;
      v20 = 0;
      if ( a2 == 4 )
        v20 = 8;
      *(_DWORD *)(a4 + 32) |= v20;
    }
    goto LABEL_75;
  }
  if ( *(_BYTE *)(a3 + 6) )
    goto LABEL_28;
  wil::Feature<__WilFeatureTraits_Feature_AutoGamePowerProfile>::ReportUsageToService(v15, v19, 4294967287LL);
  Variant = wil::Feature<__WilFeatureTraits_Feature_AutoGamePowerProfile>::__private_GetVariant();
  if ( !Variant )
  {
    Variant = 0;
    if ( a2 == 4 )
      Variant = 2;
  }
  IsUsingPowerProfile = BroadcastDVRComponent::IsUsingPowerProfile(v22, v21);
  switch ( Variant )
  {
    case 0:
      goto LABEL_26;
    case 1:
      *(_DWORD *)(a4 + 32) |= 8u;
      break;
    case 2:
      *(_DWORD *)(a4 + 32) |= 8u;
      *(_DWORD *)(a4 + 4) = 0;
LABEL_44:
      v33 = v44;
      v34 = *(_DWORD *)(a4 + 20);
      v35 = *(_DWORD *)(a4 + 24);
      *(_DWORD *)(a4 + 16) = v44;
      goto LABEL_45;
    case 3:
      if ( !IsUsingPowerProfile )
      {
        *(_DWORD *)(a4 + 32) |= 8u;
LABEL_40:
        *(_DWORD *)(a4 + 4) = 0;
        goto LABEL_75;
      }
      break;
    case 4:
LABEL_26:
      *(_DWORD *)(a4 + 32) &= ~8u;
      *(_DWORD *)(a4 + 32) |= 8 * !IsUsingPowerProfile;
      break;
  }
  v7 = a1;
LABEL_28:
  if ( a2 != 4 )
  {
    v25 = *(_QWORD *)(a3 + 16);
    if ( v25 || *(_DWORD *)(a3 + 28) || *(_BYTE *)(a3 + 5) )
    {
      *(_QWORD *)(a4 + 8) = v25;
      v40 = *(_DWORD *)(a3 + 28);
      if ( v40 )
      {
        if ( v40 > *(_DWORD *)(a4 + 4) )
        {
          *(_DWORD *)(a4 + 28) |= 0x40u;
          v40 = *(_DWORD *)(a3 + 28);
        }
        *(_DWORD *)(a4 + 4) = v40;
      }
    }
    else
    {
      ActiveProcessorCount = GetActiveProcessorCount(0xFFFFu);
      wil::Feature<__WilFeatureTraits_Feature_AutoGameModeProfile>::ReportUsageToService();
      v27 = wil::Feature<__WilFeatureTraits_Feature_AutoGameModeProfile>::__private_GetVariant();
      v28 = (char *)&unk_180526AB0;
      for ( i = 0; i < 0x23; ++i )
      {
        if ( v28[4] == v27 )
        {
          v30 = *(_DWORD *)v28 >> 28;
          if ( v30 != 12 && ((*(_DWORD *)v28 >> 21) & 0x3F) == ActiveProcessorCount )
          {
            *(_QWORD *)(a4 + 8) = (unsigned __int16)*(_DWORD *)v28;
            v37 = *(_DWORD *)v28;
            if ( (*(_DWORD *)v28 & 0x1F0000) != 0 )
            {
              if ( (HIWORD(*(_DWORD *)v28) & 0x1Fu) > *(_DWORD *)(a4 + 4) )
              {
                *(_DWORD *)(a4 + 28) |= 0x40u;
                v37 = *(_DWORD *)v28;
              }
              *(_DWORD *)(a4 + 4) = HIWORD(v37) & 0x1F;
            }
            if ( ((v30 - 2) & 0xFFFFFFFB) == 0 )
              goto LABEL_68;
            goto LABEL_75;
          }
        }
        v28 += 8;
      }
      v31 = *(_QWORD *)(v7 + 296);
      v42 = 0;
      LOBYTE(v51) = 1;
      v47 = 0LL;
      v43 = 0;
      v50 = 0;
      v32 = (*(__int64 (__fastcall **)(__int64, unsigned int *, __int64 *, unsigned int *, int *, char *))(*(_QWORD *)v31 + 88LL))(
              v31,
              &v42,
              &v47,
              &v43,
              &v51,
              &v50);
      if ( v32 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xBF0,
          (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
          (const char *)(unsigned int)v32);
        goto LABEL_39;
      }
      if ( v50 )
      {
        v38 = v47;
        if ( !v16 )
          v16 = v42;
        if ( v47 )
        {
          if ( v47 != -1 )
          {
            *(_QWORD *)(a4 + 8) = v47;
            goto LABEL_61;
          }
LABEL_62:
          *(_DWORD *)(a4 + 4) = 0;
        }
        else
        {
LABEL_61:
          if ( v38 == -1 )
            goto LABEL_62;
          v39 = v43;
          if ( v43 )
          {
            if ( v43 > *(_DWORD *)(a4 + 4) )
              *(_DWORD *)(a4 + 28) |= 0x40u;
            *(_DWORD *)(a4 + 4) = v39;
          }
        }
        if ( !(_BYTE)v51 )
          goto LABEL_75;
LABEL_68:
        *(_DWORD *)(a4 + 28) = *(_DWORD *)(a4 + 28) & 0xFFFFFFE7 | 8;
        goto LABEL_75;
      }
LABEL_39:
      if ( ActiveProcessorCount == 2 )
        goto LABEL_40;
      *(_DWORD *)(a4 + 28) = *(_DWORD *)(a4 + 28) & 0xFFFFFFE7 | 8;
      if ( ActiveProcessorCount == 4 )
        *(_DWORD *)(a4 + 4) = 2;
    }
  }
LABEL_75:
  if ( !v16 )
    goto LABEL_44;
  *(_DWORD *)(a4 + 16) = HIBYTE(v16);
  if ( HIBYTE(v16) > 0xAu )
    *(_DWORD *)(a4 + 16) = 100 - HIBYTE(v16);
  v33 = v44;
  v34 = BYTE2(v16);
  v35 = BYTE1(v16);
  *(_DWORD *)(a4 + 24) = BYTE1(v16);
  *(_DWORD *)(a4 + 20) = BYTE2(v16);
LABEL_45:
  if ( !v34 && !v35 )
  {
    v36 = 1;
LABEL_81:
    v18 = 0;
    goto LABEL_82;
  }
  v36 = 0;
  if ( v34 < 0x64 && v35 < 0x64 )
    goto LABEL_81;
LABEL_82:
  if ( v36 || v18 || v35 + v34 >= 0x64 )
  {
    *(_DWORD *)(a4 + 20) = v45;
    *(_DWORD *)(a4 + 24) = v46;
  }
  result = (unsigned int)(*(_DWORD *)(a4 + 16) - 2);
  if ( (unsigned int)result > 8 )
    *(_DWORD *)(a4 + 16) = v33;
  if ( a2 != 3 )
  {
    *(_DWORD *)(a4 + 4) = 0;
    *(_DWORD *)(a4 + 16) = 10;
    *(_DWORD *)(a4 + 20) = 50;
    *(_DWORD *)(a4 + 24) = 30;
  }
  return result;
}
