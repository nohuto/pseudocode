/*
 * XREFs of ?IsGameModeGame@BroadcastDVRComponent@@AEAA_NPEAUGameConfigInfo@@PEAW4GameModeReason@@@Z @ 0x180166568
 * Callers:
 *     ?EvaluateAppForGameMode@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUBroadcastDVRActiveAppInfo@@@Z @ 0x18016470C (-EvaluateAppForGameMode@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUBroadcastDVRActive.c)
 * Callees:
 *     ?GetCachedVariantState@?$Feature@U__WilFeatureTraits_Feature_AutoGameMode@@@wil@@CA?AW4Variant_AutoGameMode@@XZ @ 0x180165124 (-GetCachedVariantState@-$Feature@U__WilFeatureTraits_Feature_AutoGameMode@@@wil@@CA-AW4Variant_A.c)
 *     ?IsUsingPowerProfile@BroadcastDVRComponent@@AEAA_NAEBU_GUID@@@Z @ 0x1801666AC (-IsUsingPowerProfile@BroadcastDVRComponent@@AEAA_NAEBU_GUID@@@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_AutoGameMode@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180168724 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_AutoGameMode@@@wil@@CAX_NW4Reporting.c)
 *     ?__private_GetVariant@?$Feature@U__WilFeatureTraits_Feature_AutoGameMode@@@wil@@SA?AW4Variant_AutoGameMode@@W4VariantReportingKind@2@_N@Z @ 0x18016A3EC (-__private_GetVariant@-$Feature@U__WilFeatureTraits_Feature_AutoGameMode@@@wil@@SA-AW4Variant_Au.c)
 */

char __fastcall BroadcastDVRComponent::IsGameModeGame(
        BroadcastDVRComponent *this,
        struct GameConfigInfo *a2,
        enum GameModeReason *a3)
{
  int v3; // ebx
  int v7; // edx
  unsigned int v9; // ebp
  const struct _GUID *v10; // rdx
  BroadcastDVRComponent *v11; // rcx
  const wchar_t *StringRawBuffer; // rax

  v3 = 0;
  *(_DWORD *)a3 = 0;
  if ( *(_BYTE *)a2 )
  {
    v7 = *((_DWORD *)a2 + 2);
    if ( (unsigned int)(v7 - 2) <= 1 && !*((_BYTE *)a2 + 1) )
    {
      LOBYTE(v3) = v7 == 3;
      *(_DWORD *)a3 = v3 + 1;
      return 1;
    }
  }
  v9 = 0;
  if ( !WindowsIsStringEmpty(*((HSTRING *)a2 + 4)) )
  {
    StringRawBuffer = (const wchar_t *)WindowsGetStringRawBuffer(*((HSTRING *)a2 + 4), 0LL);
    v9 = wcstoul(StringRawBuffer, 0LL, 10);
  }
  if ( *(_BYTE *)a2 && *((_DWORD *)a2 + 2) != 1 )
  {
    if ( v9 )
    {
      wil::Feature<__WilFeatureTraits_Feature_AutoGameMode>::ReportUsageToService();
      wil::Feature<__WilFeatureTraits_Feature_AutoGameMode>::GetCachedVariantState();
      if ( v9 == dword_1805AE424
        && (unsigned __int8)wil::Feature<__WilFeatureTraits_Feature_AutoGameMode>::__private_GetVariant() == 1 )
      {
        *(_DWORD *)a3 = 3;
        return 1;
      }
    }
    if ( !*((_DWORD *)this + 123) && !BroadcastDVRComponent::IsUsingPowerProfile(v11, v10) )
    {
      *(_DWORD *)a3 = 4;
      return 1;
    }
  }
  return 0;
}
