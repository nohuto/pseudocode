/*
 * XREFs of ?GetGameModeRequest@BroadcastDVRComponent@@AEAAX_NPEAUGameConfigInfo@@PEAU_RM_GAME_MODE_RESOURCE_REQUEST@@@Z @ 0x18010D99C
 * Callers:
 *     ?EvaluateAppForGameMode@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUBroadcastDVRActiveAppInfo@@@Z @ 0x18010C6A8 (-EvaluateAppForGameMode@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUBroadcastDVRActive.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18003DC80 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005F938 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?IsUsingPowerProfile@BroadcastDVRComponent@@AEAA_NAEBU_GUID@@@Z @ 0x18010E8D8 (-IsUsingPowerProfile@BroadcastDVRComponent@@AEAA_NAEBU_GUID@@@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_AutoGameModeProfile@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180111164 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_AutoGameModeProfile@@@wil@@CAX_NW4Re.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_AutoGamePowerProfile@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1801111C0 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_AutoGamePowerProfile@@@wil@@CAX_NW4R.c)
 *     ?__private_GetVariant@?$Feature@U__WilFeatureTraits_Feature_AutoGameModeProfile@@@wil@@SA?AW4Variant_AutoGameModeProfile@@W4VariantReportingKind@2@_N@Z @ 0x1801133E4 (-__private_GetVariant@-$Feature@U__WilFeatureTraits_Feature_AutoGameModeProfile@@@wil@@SA-AW4Var.c)
 *     ?__private_GetVariant@?$Feature@U__WilFeatureTraits_Feature_AutoGamePowerProfile@@@wil@@SA?AW4Variant_AutoGamePowerProfile@@W4VariantReportingKind@2@_N@Z @ 0x180113400 (-__private_GetVariant@-$Feature@U__WilFeatureTraits_Feature_AutoGamePowerProfile@@@wil@@SA-AW4Va.c)
 */

void __fastcall BroadcastDVRComponent::GetGameModeRequest(
        BroadcastDVRComponent *this,
        char a2,
        struct GameConfigInfo *a3,
        struct _RM_GAME_MODE_RESOURCE_REQUEST *a4)
{
  unsigned int v8; // esi
  BOOL v9; // ebx
  unsigned int v10; // r15d
  LSTATUS DWORD; // eax
  unsigned int v12; // ecx
  __int64 v13; // rcx
  unsigned int v14; // esi
  int v15; // edx
  char v16; // r15
  __int64 v17; // rdx
  int v18; // eax
  int Variant; // ebx
  const struct _GUID *v20; // rdx
  BroadcastDVRComponent *v21; // rcx
  bool IsUsingPowerProfile; // al
  __int64 v23; // rax
  DWORD ActiveProcessorCount; // ebx
  char v25; // al
  char *v26; // rdx
  unsigned int i; // r9d
  int v28; // r8d
  __int64 v29; // rcx
  int v30; // eax
  unsigned int v31; // ecx
  unsigned int v32; // eax
  char v33; // dl
  unsigned int v34; // eax
  __int64 v35; // rax
  unsigned int v36; // eax
  int v37; // eax
  unsigned int v38; // eax
  unsigned int v39; // [rsp+40h] [rbp-20h] BYREF
  unsigned int v40; // [rsp+44h] [rbp-1Ch] BYREF
  unsigned int v41; // [rsp+48h] [rbp-18h]
  unsigned int v42; // [rsp+4Ch] [rbp-14h]
  unsigned int v43; // [rsp+50h] [rbp-10h]
  __int64 v44; // [rsp+58h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]
  char v46; // [rsp+A8h] [rbp+48h] BYREF
  int v47; // [rsp+B0h] [rbp+50h] BYREF
  unsigned int v48; // [rsp+B8h] [rbp+58h] BYREF

  v8 = 50;
  v9 = *((_BYTE *)a3 + 5) == 0;
  v10 = 30;
  if ( SHRegGetDWORD(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\GameBar",
         (const WCHAR *)L"GpuGameMemoryBudgetPercentage",
         &v48) >= 0 )
    v8 = v48;
  v42 = v8;
  if ( SHRegGetDWORD(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\GameBar",
         (const WCHAR *)L"GpuDwmMemoryBudgetPercentage",
         &v48) >= 0 )
    v10 = v48;
  v43 = v10;
  DWORD = SHRegGetDWORD(HKEY_CURRENT_USER, L"Software\\Microsoft\\GameBar", (const WCHAR *)L"GpuYieldPercentage", &v48);
  v12 = 2;
  if ( DWORD >= 0 )
    v12 = v48;
  v41 = v12;
  if ( SHRegGetDWORD(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\GameBar",
         (const WCHAR *)L"DisallowSystemAllowedCpuSets",
         &v48) >= 0 )
    v9 = v48 != 0;
  v14 = *((_DWORD *)a3 + 6);
  v15 = *((_DWORD *)a4 + 7);
  *((_QWORD *)a4 + 1) = 0LL;
  v16 = 1;
  *((_BYTE *)a4 + 36) = 2;
  if ( a2 )
  {
    v17 = v15 & 0xFFFFFFFE;
    v18 = v17 & 0xFFFFFFE1 | 0x10;
  }
  else
  {
    v17 = v15 | 1u;
    v13 = 8 * !v9;
    v18 = (16 * v9) | v13 & 0xFFFFFFEF | v17 & 0xFFFFFFE1 | 6;
  }
  *((_DWORD *)a4 + 7) = v18;
  if ( *((_QWORD *)a3 + 2) == -1LL )
    goto LABEL_31;
  if ( *((_BYTE *)a3 + 6) )
    goto LABEL_20;
  LOBYTE(v17) = 3;
  wil::Feature<__WilFeatureTraits_Feature_AutoGamePowerProfile>::ReportUsageToService(v13, v17);
  Variant = (unsigned __int8)wil::Feature<__WilFeatureTraits_Feature_AutoGamePowerProfile>::__private_GetVariant(2LL);
  IsUsingPowerProfile = BroadcastDVRComponent::IsUsingPowerProfile(v21, v20);
  if ( !(_BYTE)Variant )
  {
LABEL_19:
    *((_DWORD *)a4 + 8) &= ~8u;
    *((_DWORD *)a4 + 8) |= 8 * !IsUsingPowerProfile;
    goto LABEL_20;
  }
  switch ( Variant )
  {
    case 1:
      *((_DWORD *)a4 + 8) |= 8u;
      break;
    case 2:
      *((_DWORD *)a4 + 8) |= 8u;
      *((_DWORD *)a4 + 1) = 0;
LABEL_35:
      v31 = *((_DWORD *)a4 + 5);
      *((_DWORD *)a4 + 4) = v41;
      v32 = *((_DWORD *)a4 + 6);
      goto LABEL_36;
    case 3:
      if ( IsUsingPowerProfile )
        break;
      *((_DWORD *)a4 + 8) |= 8u;
LABEL_31:
      *((_DWORD *)a4 + 1) = 0;
      goto LABEL_66;
    case 4:
      goto LABEL_19;
  }
LABEL_20:
  v23 = *((_QWORD *)a3 + 2);
  if ( v23 || *((_DWORD *)a3 + 7) || *((_BYTE *)a3 + 5) )
  {
    *((_QWORD *)a4 + 1) = v23;
    v38 = *((_DWORD *)a3 + 7);
    if ( v38 )
    {
      if ( v38 > *((_DWORD *)a4 + 1) )
      {
        *((_DWORD *)a4 + 7) |= 0x40u;
        v38 = *((_DWORD *)a3 + 7);
      }
      *((_DWORD *)a4 + 1) = v38;
    }
  }
  else
  {
    ActiveProcessorCount = GetActiveProcessorCount(0xFFFFu);
    wil::Feature<__WilFeatureTraits_Feature_AutoGameModeProfile>::ReportUsageToService();
    v25 = wil::Feature<__WilFeatureTraits_Feature_AutoGameModeProfile>::__private_GetVariant();
    v26 = (char *)&unk_18045B160;
    for ( i = 0; i < 0x23; ++i )
    {
      if ( v26[4] == v25 )
      {
        v28 = *(_DWORD *)v26 >> 28;
        if ( v28 != 12 && ((*(_DWORD *)v26 >> 21) & 0x3F) == ActiveProcessorCount )
        {
          *((_QWORD *)a4 + 1) = (unsigned __int16)*(_DWORD *)v26;
          v34 = *(_DWORD *)v26;
          if ( (*(_DWORD *)v26 & 0x1F0000) != 0 )
          {
            if ( (HIWORD(*(_DWORD *)v26) & 0x1Fu) > *((_DWORD *)a4 + 1) )
            {
              *((_DWORD *)a4 + 7) |= 0x40u;
              v34 = *(_DWORD *)v26;
            }
            *((_DWORD *)a4 + 1) = HIWORD(v34) & 0x1F;
          }
          if ( ((v28 - 2) & 0xFFFFFFFB) == 0 )
            goto LABEL_59;
          goto LABEL_66;
        }
      }
      v26 += 8;
    }
    v29 = *((_QWORD *)this + 36);
    v39 = 0;
    LOBYTE(v47) = 1;
    v44 = 0LL;
    v40 = 0;
    v46 = 0;
    v30 = (*(__int64 (__fastcall **)(__int64, unsigned int *, __int64 *, unsigned int *, int *, char *))(*(_QWORD *)v29 + 88LL))(
            v29,
            &v39,
            &v44,
            &v40,
            &v47,
            &v46);
    if ( v30 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        2691LL,
        (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
        (const char *)(unsigned int)v30);
      goto LABEL_30;
    }
    if ( v46 )
    {
      v35 = v44;
      if ( !v14 )
        v14 = v39;
      if ( v44 )
      {
        if ( v44 != -1 )
        {
          *((_QWORD *)a4 + 1) = v44;
          goto LABEL_52;
        }
LABEL_53:
        *((_DWORD *)a4 + 1) = 0;
      }
      else
      {
LABEL_52:
        if ( v35 == -1 )
          goto LABEL_53;
        v36 = v40;
        if ( v40 )
        {
          if ( v40 > *((_DWORD *)a4 + 1) )
            *((_DWORD *)a4 + 7) |= 0x40u;
          *((_DWORD *)a4 + 1) = v36;
        }
      }
      if ( !(_BYTE)v47 )
        goto LABEL_66;
LABEL_59:
      *((_DWORD *)a4 + 7) = *((_DWORD *)a4 + 7) & 0xFFFFFFE7 | 8;
      goto LABEL_66;
    }
LABEL_30:
    if ( ActiveProcessorCount == 2 )
      goto LABEL_31;
    v37 = *((_DWORD *)a4 + 7) | 8;
    *((_DWORD *)a4 + 7) = v37;
    *((_DWORD *)a4 + 7) = v37 & 0xFFFFFFEF;
    if ( ActiveProcessorCount == 4 )
      *((_DWORD *)a4 + 1) = 2;
  }
LABEL_66:
  if ( !v14 )
    goto LABEL_35;
  *((_DWORD *)a4 + 4) = HIBYTE(v14);
  if ( HIBYTE(v14) > 0xAu )
    *((_DWORD *)a4 + 4) = 100 - HIBYTE(v14);
  v31 = BYTE2(v14);
  v32 = BYTE1(v14);
  *((_DWORD *)a4 + 6) = BYTE1(v14);
  *((_DWORD *)a4 + 5) = BYTE2(v14);
LABEL_36:
  if ( !v31 && !v32 )
  {
    v33 = 1;
LABEL_72:
    v16 = 0;
    goto LABEL_73;
  }
  v33 = 0;
  if ( v31 < 0x64 && v32 < 0x64 )
    goto LABEL_72;
LABEL_73:
  if ( v33 || v16 || v32 + v31 >= 0x64 )
  {
    *((_DWORD *)a4 + 5) = v42;
    *((_DWORD *)a4 + 6) = v43;
  }
}
