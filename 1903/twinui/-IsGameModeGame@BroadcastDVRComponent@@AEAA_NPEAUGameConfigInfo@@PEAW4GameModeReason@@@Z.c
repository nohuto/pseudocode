/*
 * XREFs of ?IsGameModeGame@BroadcastDVRComponent@@AEAA_NPEAUGameConfigInfo@@PEAW4GameModeReason@@@Z @ 0x1801826C4
 * Callers:
 *     ?EvaluateAppForGameMode@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUBroadcastDVRActiveAppInfo@@@Z @ 0x180180A3C (-EvaluateAppForGameMode@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUBroadcastDVRActive.c)
 * Callees:
 *     ?GetCachedVariantState@?$Feature@U__WilFeatureTraits_Feature_AutoGameMode@@@wil@@CA?AW4Variant_AutoGameMode@@XZ @ 0x1801813B8 (-GetCachedVariantState@-$Feature@U__WilFeatureTraits_Feature_AutoGameMode@@@wil@@CA-AW4Variant_A.c)
 *     ?IsUsingPowerProfile@BroadcastDVRComponent@@AEAA_NAEBU_GUID@@@Z @ 0x18018280C (-IsUsingPowerProfile@BroadcastDVRComponent@@AEAA_NAEBU_GUID@@@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_AutoGameMode@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1801847D8 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_AutoGameMode@@@wil@@CAX_NW4Reporting.c)
 *     ?__private_GetVariant@?$Feature@U__WilFeatureTraits_Feature_AutoGameMode@@@wil@@SA?AW4Variant_AutoGameMode@@W4VariantReportingKind@2@_N@Z @ 0x18018652C (-__private_GetVariant@-$Feature@U__WilFeatureTraits_Feature_AutoGameMode@@@wil@@SA-AW4Variant_Au.c)
 */

char __fastcall BroadcastDVRComponent::IsGameModeGame(
        BroadcastDVRComponent *this,
        GameConfigInfo *pConfigInfo,
        GameModeReason *reason)
{
  int v3; // ebx
  AutoGameModeState AutoGMState; // edx
  unsigned int v9; // ebp
  const _GUID *v10; // rdx
  BroadcastDVRComponent *v11; // rcx
  unsigned __int64 v12; // r8
  const wchar_t *StringRawBuffer; // rax

  v3 = 0;
  *reason = None;
  if ( pConfigInfo->fIsGame )
  {
    AutoGMState = pConfigInfo->AutoGMState;
    if ( (unsigned int)(AutoGMState - 2) <= 1 && !pConfigInfo->fIsBlocked )
    {
      LOBYTE(v3) = AutoGMState == AGMState_EnabledByUser;
      *reason = v3 + 1;
      return 1;
    }
  }
  v9 = 0;
  if ( !WindowsIsStringEmpty(pConfigInfo->presenceId._hstring) )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(pConfigInfo->presenceId._hstring, 0LL);
    v9 = wcstoul(StringRawBuffer, 0LL, 10);
  }
  if ( pConfigInfo->fIsGame && pConfigInfo->AutoGMState != AGMState_DisabledByUser )
  {
    if ( v9 )
    {
      wil::Feature<__WilFeatureTraits_Feature_AutoGameMode>::ReportUsageToService(
        (bool)v11,
        (wil::ReportingKind)v10,
        v12);
      wil::Feature<__WilFeatureTraits_Feature_AutoGameMode>::GetCachedVariantState();
      if ( v9 == dword_1805D85CC
        && (unsigned __int8)wil::Feature<__WilFeatureTraits_Feature_AutoGameMode>::__private_GetVariant(
                              (wil::VariantReportingKind)v11,
                              (bool)v10) == SuppressExceptions )
      {
        *reason = ForceExceptions|SuppressExceptions;
        return 1;
      }
    }
    if ( !this->_fOnBattery && !BroadcastDVRComponent::IsUsingPowerProfile(v11, v10) )
    {
      *reason = UseSetErrorInfo;
      return 1;
    }
  }
  return 0;
}
