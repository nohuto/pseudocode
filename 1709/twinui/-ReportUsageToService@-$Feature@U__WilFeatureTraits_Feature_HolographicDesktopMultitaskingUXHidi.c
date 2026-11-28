/*
 * XREFs of ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_HolographicDesktopMultitaskingUXHiding@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18005ED24
 * Callers:
 *     ?SubscribeToServices@CVirtualDesktopComponent@@UEAAJPEAUIServiceProvider@@@Z @ 0x18006C610 (-SubscribeToServices@CVirtualDesktopComponent@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?_AddViewItem@SwitchItemCollection@@AEAAJPEAUIApplicationView@@@Z @ 0x1800D3614 (-_AddViewItem@SwitchItemCollection@@AEAAJPEAUIApplicationView@@@Z.c)
 * Callees:
 *     ?RecordFeatureUsageCallback@details@wil@@YAXIPEATwil_details_FeaturePropertyCache@@PEAUwil_details_RecordUsageResult@@@Z @ 0x180060560 (-RecordFeatureUsageCallback@details@wil@@YAXIPEATwil_details_FeaturePropertyCache@@PEAUwil_detai.c)
 *     ?wil_details_RecordUsageInPropertyCache@@YA?AUwil_details_RecordUsageResult@@PEATwil_details_FeaturePropertyCache@@W4wil_details_ServiceReportingKind@@II@Z @ 0x1800605C4 (-wil_details_RecordUsageInPropertyCache@@YA-AUwil_details_RecordUsageResult@@PEATwil_details_Fea.c)
 *     ?FeatureLoggingHook@details@wil@@YAXIPEBUFEATURE_LOGGED_TRAITS@@PEBUFEATURE_ERROR@@HPEBW4wil_ReportingKind@@PEBW4wil_VariantReportingKind@@E_K@Z @ 0x1800627C0 (-FeatureLoggingHook@details@wil@@YAXIPEBUFEATURE_LOGGED_TRAITS@@PEBUFEATURE_ERROR@@HPEBW4wil_Rep.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_HolographicDesktopMultitaskingUXHiding@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x1800AC7D4 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_HolographicDesktopMultitaski.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall wil::Feature<__WilFeatureTraits_Feature_HolographicDesktopMultitaskingUXHiding>::ReportUsageToService(
        bool enabled,
        wil::ReportingKind kind,
        unsigned __int64 addend)
{
  FEATURE_LOGGED_TRAITS loggedTraits; // [rsp+58h] [rbp-9h] BYREF
  FEATURE_LOGGED_TRAITS traits; // [rsp+60h] [rbp-1h] BYREF
  wil_details_RecordUsageResult result; // [rsp+68h] [rbp+7h] BYREF
  _QWORD v6[2]; // [rsp+80h] [rbp+1Fh] BYREF
  int v7; // [rsp+90h] [rbp+2Fh]
  wil_details_RecordUsageResult v8; // [rsp+98h] [rbp+37h] BYREF

  if ( (*(_BYTE *)&`wil::Feature<__WilFeatureTraits_Feature_HolographicDesktopMultitaskingUXHiding>::GetFeaturePropertyCache'::`2'::data.cache & 0x30) == 0 )
    wil::Feature<__WilFeatureTraits_Feature_HolographicDesktopMultitaskingUXHiding>::GetCachedFeatureEnabledState(enabled);
  loggedTraits.stage = 3;
  *(_DWORD *)&traits.version = 0;
  *(_WORD *)&traits.stage = *(_WORD *)&loggedTraits.stage;
  *(_DWORD *)&loggedTraits.version = 3;
  v8 = *wil_details_RecordUsageInPropertyCache(
          &result,
          &`wil::Feature<__WilFeatureTraits_Feature_HolographicDesktopMultitaskingUXHiding>::GetFeaturePropertyCache'::`2'::data,
          wil_details_ServiceReportingKind_DeviceUsage,
          0,
          1u);
  if ( g_wil_details_recordFeatureUsage )
  {
    if ( g_wil_details_recordFeatureUsage == wil::details::RecordFeatureUsageCallback )
      wil::details::RecordFeatureUsageCallback(
        0x8D7497u,
        &`wil::Feature<__WilFeatureTraits_Feature_HolographicDesktopMultitaskingUXHiding>::GetFeaturePropertyCache'::`2'::data,
        &v8);
    else
      g_wil_details_recordFeatureUsage(
        0x8D7497u,
        &`wil::Feature<__WilFeatureTraits_Feature_HolographicDesktopMultitaskingUXHiding>::GetFeaturePropertyCache'::`2'::data,
        &v8);
    if ( (*(_BYTE *)&`wil::Feature<__WilFeatureTraits_Feature_HolographicDesktopMultitaskingUXHiding>::GetFeaturePropertyCache'::`2'::data.cache & 0x30) == 0x20 )
    {
      v6[0] = 0LL;
      v7 = 0;
      v6[1] = 2LL;
      g_wil_details_recordFeatureUsage(9270423u, 0LL, (wil_details_RecordUsageResult *)v6);
    }
  }
  if ( !v8.ignoredUse && g_wil_details_pfnFeatureLoggingHook )
  {
    if ( g_wil_details_pfnFeatureLoggingHook == wil::details::FeatureLoggingHook )
      wil::details::FeatureLoggingHook(
        0x8D7497u,
        &traits,
        0LL,
        1,
        (const wil_ReportingKind *)&loggedTraits,
        0LL,
        0,
        1uLL);
    else
      g_wil_details_pfnFeatureLoggingHook(
        0x8D7497u,
        &traits,
        0LL,
        1,
        (const wil_ReportingKind *)&loggedTraits,
        0LL,
        0,
        1uLL);
  }
}
