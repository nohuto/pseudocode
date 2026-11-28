/*
 * XREFs of ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_CentennialContextMenuOrdering@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18003CC34
 * Callers:
 *     ?AddStateRepoVerbs@CRegistryVerbArray@@AEAAJXZ @ 0x18003ED70 (-AddStateRepoVerbs@CRegistryVerbArray@@AEAAJXZ.c)
 *     ?AddKeys@CRegistryVerbArray@@QEAAIPEAUHKEY__@@PEBG@Z @ 0x18003F094 (-AddKeys@CRegistryVerbArray@@QEAAIPEAUHKEY__@@PEBG@Z.c)
 *     ?SetContextMenuVerbsHelper@CStorageProviderRootsCache@@AEAAJPEAUIStorageProviderInfo@@@Z @ 0x18004CA2C (-SetContextMenuVerbsHelper@CStorageProviderRootsCache@@AEAAJPEAUIStorageProviderInfo@@@Z.c)
 *     ?AddContextMenuVerb@CStorageProviderRootsCache@@AEAAJPEAUIInspectable@@@Z @ 0x18036E69C (-AddContextMenuVerb@CStorageProviderRootsCache@@AEAAJPEAUIInspectable@@@Z.c)
 *     ?InitializeContextMenuVerbs@CStorageProviderRootsCache@@AEAAJPEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x1803718B4 (-InitializeContextMenuVerbs@CStorageProviderRootsCache@@AEAAJPEAUIPropertySet@Collections@Founda.c)
 * Callees:
 *     ?wil_details_RecordUsageInPropertyCache@@YA?AUwil_details_RecordUsageResult@@PEATwil_details_FeaturePropertyCache@@W4wil_details_ServiceReportingKind@@II@Z @ 0x18003CDAC (-wil_details_RecordUsageInPropertyCache@@YA-AUwil_details_RecordUsageResult@@PEATwil_details_Fea.c)
 *     ?wil_details_MapReportingKind@@YA?AW4wil_details_ServiceReportingKind@@W4wil_ReportingKind@@H@Z @ 0x18003F690 (-wil_details_MapReportingKind@@YA-AW4wil_details_ServiceReportingKind@@W4wil_ReportingKind@@H@Z.c)
 *     ?RecordFeatureUsageCallback@details@wil@@YAXIPEATwil_details_FeaturePropertyCache@@PEAUwil_details_RecordUsageResult@@@Z @ 0x18003F710 (-RecordFeatureUsageCallback@details@wil@@YAXIPEATwil_details_FeaturePropertyCache@@PEAUwil_detai.c)
 *     ?FeatureLoggingHook@details@wil@@YAXIPEBUFEATURE_LOGGED_TRAITS@@PEBUFEATURE_ERROR@@HPEBW4wil_ReportingKind@@PEBW4wil_VariantReportingKind@@E_K@Z @ 0x18003F7F0 (-FeatureLoggingHook@details@wil@@YAXIPEBUFEATURE_LOGGED_TRAITS@@PEBUFEATURE_ERROR@@HPEBW4wil_Rep.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_CentennialContextMenuOrdering@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x18009BA4C (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_CentennialContextMenuOrderin.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

void wil::Feature<__WilFeatureTraits_Feature_CentennialContextMenuOrdering>::ReportUsageToService()
{
  unsigned int v0; // eax
  unsigned __int64 v1; // rbx
  __int64 v2; // rax
  struct wil_details_RecordUsageResult *v3; // r9
  enum wil_VariantReportingKind *v4; // [rsp+38h] [rbp-29h]
  unsigned __int64 v5; // [rsp+48h] [rbp-19h]
  _BYTE v6[24]; // [rsp+58h] [rbp-9h] BYREF
  int v7; // [rsp+70h] [rbp+Fh] BYREF
  __int16 v8; // [rsp+74h] [rbp+13h]
  unsigned int v9; // [rsp+78h] [rbp+17h] BYREF
  __int16 v10; // [rsp+7Ch] [rbp+1Bh]
  _QWORD v11[2]; // [rsp+80h] [rbp+1Fh] BYREF
  int v12; // [rsp+90h] [rbp+2Fh]
  int v13; // [rsp+94h] [rbp+33h]
  __int128 v14; // [rsp+98h] [rbp+37h] BYREF
  __int64 v15; // [rsp+A8h] [rbp+47h]

  if ( (`wil::Feature<__WilFeatureTraits_Feature_CentennialContextMenuOrdering>::GetFeaturePropertyCache'::`2'::data & 0x30) == 0 )
    wil::Feature<__WilFeatureTraits_Feature_CentennialContextMenuOrdering>::GetCachedFeatureEnabledState();
  v9 = 2;
  LOBYTE(v8) = 3;
  v10 = v8;
  v7 = 3;
  v0 = wil_details_MapReportingKind(3LL, 1LL);
  v1 = (int)v0;
  v2 = wil_details_RecordUsageInPropertyCache(
         v6,
         &`wil::Feature<__WilFeatureTraits_Feature_CentennialContextMenuOrdering>::GetFeaturePropertyCache'::`2'::data,
         v0);
  v14 = *(_OWORD *)v2;
  v15 = *(_QWORD *)(v2 + 16);
  if ( g_wil_details_recordFeatureUsage )
  {
    if ( (char *)g_wil_details_recordFeatureUsage == (char *)wil::details::RecordFeatureUsageCallback )
      wil::details::RecordFeatureUsageCallback(
        (wil::details *)0xCDBA0E,
        (union wil_details_FeaturePropertyCache *)&`wil::Feature<__WilFeatureTraits_Feature_CentennialContextMenuOrdering>::GetFeaturePropertyCache'::`2'::data,
        (union wil_details_FeaturePropertyCache *)&v14,
        v3);
    else
      g_wil_details_recordFeatureUsage(
        0xCDBA0Eu,
        (union wil_details_FeaturePropertyCache *)&`wil::Feature<__WilFeatureTraits_Feature_CentennialContextMenuOrdering>::GetFeaturePropertyCache'::`2'::data,
        (struct wil_details_RecordUsageResult *)&v14);
    if ( (`wil::Feature<__WilFeatureTraits_Feature_CentennialContextMenuOrdering>::GetFeaturePropertyCache'::`2'::data & 0x30) == 0x20 )
    {
      v12 = 0;
      v13 = (`wil::Feature<__WilFeatureTraits_Feature_CentennialContextMenuOrdering>::GetFeaturePropertyCache'::`2'::data >> 2) & 1;
      v11[0] = 0LL;
      v11[1] = (unsigned int)v1;
      ((void (__fastcall *)(__int64, _QWORD, _QWORD *))g_wil_details_recordFeatureUsage)(13482510LL, 0LL, v11);
    }
  }
  if ( !(_DWORD)v15 && g_wil_details_pfnFeatureLoggingHook )
  {
    LOBYTE(v4) = 0;
    if ( (char *)g_wil_details_pfnFeatureLoggingHook == (char *)wil::details::FeatureLoggingHook )
      wil::details::FeatureLoggingHook(
        (wil::details *)0xCDBA0E,
        (unsigned int)&v9,
        0LL,
        (const struct FEATURE_ERROR *)1,
        (__int64)&v7,
        0LL,
        v4,
        1,
        v5);
    else
      g_wil_details_pfnFeatureLoggingHook(
        0xCDBA0Eu,
        (const struct FEATURE_LOGGED_TRAITS *)&v9,
        0LL,
        1,
        (const enum wil_ReportingKind *)&v7,
        0LL,
        0,
        1uLL);
  }
  if ( *(_QWORD *)&g_wil_details_queueBackgroundSRUMUsageReporting && (!(_DWORD)v1 || (int)v1 >= 100 && v1 < 0x96) )
    (*(void (__stdcall **)(unsigned int, unsigned int, unsigned int))&g_wil_details_queueBackgroundSRUMUsageReporting)(
      0xCDBA0Eu,
      v1,
      1u);
}
