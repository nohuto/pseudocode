/*
 * XREFs of ?GetGameModeRequest@BroadcastDVRComponent@@AEAAXW4GameModeReason@@PEAUGameConfigInfo@@PEAU_RM_GAME_MODE_RESOURCE_REQUEST@@@Z @ 0x1801658C4
 * Callers:
 *     ?EvaluateAppForGameMode@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUBroadcastDVRActiveAppInfo@@@Z @ 0x18016470C (-EvaluateAppForGameMode@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUBroadcastDVRActive.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800232A8 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023E24 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?IsUsingPowerProfile@BroadcastDVRComponent@@AEAA_NAEBU_GUID@@@Z @ 0x1801666AC (-IsUsingPowerProfile@BroadcastDVRComponent@@AEAA_NAEBU_GUID@@@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_AutoGameModeProfile@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180168784 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_AutoGameModeProfile@@@wil@@CAX_NW4Re.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_AutoGamePowerProfile@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1801687E4 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_AutoGamePowerProfile@@@wil@@CAX_NW4R.c)
 *     ?__private_GetVariant@?$Feature@U__WilFeatureTraits_Feature_AutoGameModeProfile@@@wil@@SA?AW4Variant_AutoGameModeProfile@@W4VariantReportingKind@2@_N@Z @ 0x18016A410 (-__private_GetVariant@-$Feature@U__WilFeatureTraits_Feature_AutoGameModeProfile@@@wil@@SA-AW4Var.c)
 *     ?__private_GetVariant@?$Feature@U__WilFeatureTraits_Feature_AutoGamePowerProfile@@@wil@@SA?AW4Variant_AutoGamePowerProfile@@W4VariantReportingKind@2@_N@Z @ 0x18016A434 (-__private_GetVariant@-$Feature@U__WilFeatureTraits_Feature_AutoGamePowerProfile@@@wil@@SA-AW4Va.c)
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
  unsigned int v15; // edi
  int v16; // edx
  char v17; // r13
  unsigned int v18; // eax
  int v19; // eax
  const struct _GUID *v20; // rdx
  __int64 v21; // rcx
  char Variant; // r15
  bool IsUsingPowerProfile; // al
  __int64 v24; // rax
  DWORD ActiveProcessorCount; // esi
  char v26; // al
  char *v27; // rdx
  unsigned int i; // r9d
  int v29; // r8d
  __int64 v30; // rcx
  int v31; // eax
  unsigned int v32; // r11d
  unsigned int v33; // ecx
  unsigned int v34; // edx
  unsigned int v35; // eax
  unsigned int v36; // r8d
  char v37; // r9
  unsigned int v38; // eax
  __int64 v39; // rax
  unsigned int v40; // eax
  int v41; // eax
  unsigned int v42; // eax
  __int64 result; // rax
  unsigned int v44; // [rsp+40h] [rbp-28h] BYREF
  unsigned int v45; // [rsp+44h] [rbp-24h] BYREF
  unsigned int v46; // [rsp+48h] [rbp-20h] BYREF
  unsigned int v47; // [rsp+4Ch] [rbp-1Ch]
  unsigned int v48; // [rsp+50h] [rbp-18h]
  unsigned int v49; // [rsp+54h] [rbp-14h]
  __int64 v50; // [rsp+58h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+40h]
  char v54; // [rsp+C0h] [rbp+58h] BYREF
  int v55; // [rsp+C8h] [rbp+60h] BYREF

  v7 = a1;
  v8 = *(_BYTE *)(a3 + 5) == 0;
  DWORD = SHRegGetDWORD(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\GameBar",
            (const WCHAR *)L"GpuGameMemoryBudgetPercentage",
            &v44);
  v10 = 50;
  if ( DWORD >= 0 )
    v10 = v44;
  v48 = v10;
  v11 = SHRegGetDWORD(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\GameBar",
          (const WCHAR *)L"GpuDwmMemoryBudgetPercentage",
          &v44);
  v12 = 30;
  if ( v11 >= 0 )
    v12 = v44;
  v49 = v12;
  v13 = SHRegGetDWORD(HKEY_CURRENT_USER, L"Software\\Microsoft\\GameBar", (const WCHAR *)L"GpuYieldPercentage", &v44);
  v14 = 2;
  if ( v13 >= 0 )
    v14 = v44;
  v47 = v14;
  if ( SHRegGetDWORD(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\GameBar",
         (const WCHAR *)L"DisallowSystemAllowedCpuSets",
         &v44) >= 0 )
    v8 = v44 != 0;
  v15 = *(_DWORD *)(a3 + 24);
  *(_QWORD *)(a4 + 8) = 0LL;
  v16 = *(_DWORD *)(a4 + 28);
  *(_BYTE *)(a4 + 36) = 2;
  v17 = 1;
  if ( a2 == 5 )
    v18 = v16 & 0xFFFFFFE0 | 0x10;
  else
    v18 = (16 * v8) | (8 * !v8) & 0xFFFFFFEF | v16 & 0xFFFFFFE0 | 7;
  *(_DWORD *)(a4 + 28) = v18;
  if ( *(_QWORD *)(a3 + 16) == -1LL )
  {
    *(_DWORD *)(a4 + 4) = 0;
    if ( !*(_BYTE *)(a3 + 6) )
    {
      *(_DWORD *)(a4 + 32) &= ~8u;
      v19 = 0;
      if ( a2 == 4 )
        v19 = 8;
      *(_DWORD *)(a4 + 32) |= v19;
    }
    goto LABEL_75;
  }
  if ( *(_BYTE *)(a3 + 6) )
    goto LABEL_28;
  wil::Feature<__WilFeatureTraits_Feature_AutoGamePowerProfile>::ReportUsageToService();
  Variant = wil::Feature<__WilFeatureTraits_Feature_AutoGamePowerProfile>::__private_GetVariant();
  if ( !Variant )
  {
    v21 = 2LL;
    Variant = 0;
    if ( a2 == 4 )
      Variant = 2;
  }
  IsUsingPowerProfile = BroadcastDVRComponent::IsUsingPowerProfile((BroadcastDVRComponent *)v21, v20);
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
      v32 = v47;
      v33 = v47;
      v34 = *(_DWORD *)(a4 + 20);
      v35 = *(_DWORD *)(a4 + 24);
      *(_DWORD *)(a4 + 16) = v47;
      goto LABEL_45;
    case 3:
      if ( !IsUsingPowerProfile )
      {
        *(_DWORD *)(a4 + 32) |= 8u;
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
  if ( a2 == 4 )
    goto LABEL_75;
  v24 = *(_QWORD *)(a3 + 16);
  if ( v24 || *(_DWORD *)(a3 + 28) || *(_BYTE *)(a3 + 5) )
  {
    *(_QWORD *)(a4 + 8) = v24;
    v42 = *(_DWORD *)(a3 + 28);
    if ( v42 )
    {
      if ( v42 > *(_DWORD *)(a4 + 4) )
      {
        *(_DWORD *)(a4 + 28) |= 0x40u;
        v42 = *(_DWORD *)(a3 + 28);
      }
      *(_DWORD *)(a4 + 4) = v42;
    }
    goto LABEL_75;
  }
  ActiveProcessorCount = GetActiveProcessorCount(0xFFFFu);
  wil::Feature<__WilFeatureTraits_Feature_AutoGameModeProfile>::ReportUsageToService();
  v26 = wil::Feature<__WilFeatureTraits_Feature_AutoGameModeProfile>::__private_GetVariant();
  v27 = (char *)&unk_180505030;
  for ( i = 0; i < 0x23; ++i )
  {
    if ( v27[4] == v26 )
    {
      v29 = *(_DWORD *)v27 >> 28;
      if ( v29 != 12 && ((*(_DWORD *)v27 >> 21) & 0x3F) == ActiveProcessorCount )
      {
        *(_QWORD *)(a4 + 8) = (unsigned __int16)*(_DWORD *)v27;
        v38 = *(_DWORD *)v27;
        if ( (*(_DWORD *)v27 & 0x1F0000) != 0 )
        {
          if ( (HIWORD(*(_DWORD *)v27) & 0x1Fu) > *(_DWORD *)(a4 + 4) )
          {
            *(_DWORD *)(a4 + 28) |= 0x40u;
            v38 = *(_DWORD *)v27;
          }
          *(_DWORD *)(a4 + 4) = HIWORD(v38) & 0x1F;
        }
        if ( ((v29 - 2) & 0xFFFFFFFB) != 0 )
          goto LABEL_75;
LABEL_68:
        *(_DWORD *)(a4 + 28) = *(_DWORD *)(a4 + 28) & 0xFFFFFFE7 | 8;
        goto LABEL_75;
      }
    }
    v27 += 8;
  }
  v30 = *(_QWORD *)(v7 + 296);
  v45 = 0;
  LOBYTE(v55) = 1;
  v50 = 0LL;
  v46 = 0;
  v54 = 0;
  v31 = (*(__int64 (__fastcall **)(__int64, unsigned int *, __int64 *, unsigned int *, int *, char *))(*(_QWORD *)v30 + 88LL))(
          v30,
          &v45,
          &v50,
          &v46,
          &v55,
          &v54);
  if ( v31 >= 0 )
  {
    if ( !v54 )
      goto LABEL_39;
    v39 = v50;
    if ( !v15 )
      v15 = v45;
    if ( v50 )
    {
      if ( v50 == -1 )
        goto LABEL_62;
      *(_QWORD *)(a4 + 8) = v50;
    }
    if ( v39 != -1 )
    {
      v40 = v46;
      if ( v46 )
      {
        if ( v46 > *(_DWORD *)(a4 + 4) )
          *(_DWORD *)(a4 + 28) |= 0x40u;
        *(_DWORD *)(a4 + 4) = v40;
      }
LABEL_67:
      if ( !(_BYTE)v55 )
        goto LABEL_75;
      goto LABEL_68;
    }
LABEL_62:
    *(_DWORD *)(a4 + 4) = 0;
    goto LABEL_67;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)0xAEA,
    (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
    (const char *)(unsigned int)v31);
LABEL_39:
  if ( ActiveProcessorCount == 2 )
  {
    *(_DWORD *)(a4 + 4) = 0;
  }
  else
  {
    v41 = *(_DWORD *)(a4 + 28) | 8;
    *(_DWORD *)(a4 + 28) = v41;
    *(_DWORD *)(a4 + 28) = v41 & 0xFFFFFFEF;
    if ( ActiveProcessorCount == 4 )
      *(_DWORD *)(a4 + 4) = 2;
  }
LABEL_75:
  if ( !v15 )
    goto LABEL_44;
  v33 = HIBYTE(v15);
  *(_DWORD *)(a4 + 16) = HIBYTE(v15);
  if ( HIBYTE(v15) > 0xAu )
  {
    v33 = 100 - v33;
    *(_DWORD *)(a4 + 16) = v33;
  }
  v32 = v47;
  v34 = BYTE2(v15);
  v35 = BYTE1(v15);
  *(_DWORD *)(a4 + 24) = BYTE1(v15);
  *(_DWORD *)(a4 + 20) = BYTE2(v15);
LABEL_45:
  v36 = v33;
  if ( !v34 && !v35 )
  {
    v37 = 1;
    goto LABEL_81;
  }
  v37 = 0;
  if ( v34 >= 0x64 || (v36 = v33, v35 >= 0x64) )
    v33 = v36;
  else
LABEL_81:
    v17 = 0;
  if ( v37 || v17 || v35 + v34 >= 0x64 )
  {
    *(_DWORD *)(a4 + 20) = v48;
    *(_DWORD *)(a4 + 24) = v49;
  }
  result = v33 - 2;
  if ( (unsigned int)result > 8 )
    *(_DWORD *)(a4 + 16) = v32;
  if ( a2 != 3 )
  {
    *(_DWORD *)(a4 + 4) = 0;
    *(_DWORD *)(a4 + 16) = 10;
    *(_DWORD *)(a4 + 20) = 50;
    *(_DWORD *)(a4 + 24) = 30;
  }
  return result;
}
