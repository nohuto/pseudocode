/*
 * XREFs of ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_ComponentUI_ExplorerRestart@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1801A079C
 * Callers:
 *     ?ConfigureHostRightsForComponent@ComponentUIPlugin@@UEAAJIIII@Z @ 0x18019F8B0 (-ConfigureHostRightsForComponent@ComponentUIPlugin@@UEAAJIIII@Z.c)
 *     ?HideComponent@ComponentUIPlugin@@UEAAJKI@Z @ 0x1801A00D0 (-HideComponent@ComponentUIPlugin@@UEAAJKI@Z.c)
 *     ?PerformDelayedInitialization@ComponentUIPlugin@@UEAAJXZ @ 0x1801A05A0 (-PerformDelayedInitialization@ComponentUIPlugin@@UEAAJXZ.c)
 *     ?SetComponentViewStateToSuspendable@ComponentUIPlugin@@UEAAJKIE@Z @ 0x1801A0A30 (-SetComponentViewStateToSuspendable@ComponentUIPlugin@@UEAAJKIE@Z.c)
 *     ?SetIsModalDialogEnabled@ComponentUIPlugin@@UEAAJKIE@Z @ 0x1801A0BE0 (-SetIsModalDialogEnabled@ComponentUIPlugin@@UEAAJKIE@Z.c)
 *     ?ShowComponent@ComponentUIPlugin@@UEAAJKI@Z @ 0x1801A0E70 (-ShowComponent@ComponentUIPlugin@@UEAAJKI@Z.c)
 *     ?SubscribeToServices@ComponentUIPlugin@@UEAAJPEAUIServiceProvider@@@Z @ 0x1801A1110 (-SubscribeToServices@ComponentUIPlugin@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?_OnViewEvent@ComponentUIPlugin@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z @ 0x1801A21F0 (-_OnViewEvent@ComponentUIPlugin@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows.c)
 * Callees:
 *     ?wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x1800368C4 (-wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_ComponentUI_ExplorerRestart@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x18019FB38 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_ComponentUI_ExplorerRestart@.c)
 */

void __fastcall wil::Feature<__WilFeatureTraits_Feature_ComponentUI_ExplorerRestart>::ReportUsageToService(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int16 v3; // [rsp+54h] [rbp+1Ch]
  int v4; // [rsp+58h] [rbp+20h] BYREF
  __int16 v5; // [rsp+5Ch] [rbp+24h]

  HIBYTE(v3) = BYTE5(a3);
  if ( (`wil::Feature<__WilFeatureTraits_Feature_ComponentUI_ExplorerRestart>::GetFeaturePropertyCache'::`2'::data & 0x30) == 0 )
    wil::Feature<__WilFeatureTraits_Feature_ComponentUI_ExplorerRestart>::GetCachedFeatureEnabledState(a1);
  LOBYTE(v3) = 3;
  v4 = 0;
  v5 = v3;
  wil_details_FeaturePropertyCache_ReportUsageToService(
    (unsigned int *)&`wil::Feature<__WilFeatureTraits_Feature_ComponentUI_ExplorerRestart>::GetFeaturePropertyCache'::`2'::data,
    0x9AD6A6u,
    (const struct FEATURE_LOGGED_TRAITS *)&v4,
    1,
    3);
}
