/*
 * XREFs of ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_CentennialContextMenuOrdering@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800AE19C
 * Callers:
 *     ?AddKeys@CRegistryVerbArray@@QEAAIPEAUHKEY__@@PEBG@Z @ 0x1800AC938 (-AddKeys@CRegistryVerbArray@@QEAAIPEAUHKEY__@@PEBG@Z.c)
 *     ?AddStateRepoVerbs@CRegistryVerbArray@@AEAAJXZ @ 0x1800B14EC (-AddStateRepoVerbs@CRegistryVerbArray@@AEAAJXZ.c)
 *     ?AddContextMenuVerb@CStorageProviderRootsCache@@AEAAJPEAUIInspectable@@@Z @ 0x1803D6448 (-AddContextMenuVerb@CStorageProviderRootsCache@@AEAAJPEAUIInspectable@@@Z.c)
 *     ?InitializeContextMenuVerbs@CStorageProviderRootsCache@@AEAAJPEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x1803DA02C (-InitializeContextMenuVerbs@CStorageProviderRootsCache@@AEAAJPEAUIPropertySet@Collections@Founda.c)
 *     ?SetContextMenuVerbsHelper@CStorageProviderRootsCache@@AEAAJPEAUIStorageProviderInfo@@@Z @ 0x1803DBDA0 (-SetContextMenuVerbsHelper@CStorageProviderRootsCache@@AEAAJPEAUIStorageProviderInfo@@@Z.c)
 * Callees:
 *     ?wil_details_RecordUsageInPropertyCache@@YA?AUwil_details_RecordUsageResult@@PEATwil_details_FeaturePropertyCache@@W4wil_details_ServiceReportingKind@@II@Z @ 0x1800AE2EC (-wil_details_RecordUsageInPropertyCache@@YA-AUwil_details_RecordUsageResult@@PEATwil_details_Fea.c)
 *     ?wil_details_MapReportingKind@@YA?AW4wil_details_ServiceReportingKind@@W4wil_ReportingKind@@H@Z @ 0x1800AE750 (-wil_details_MapReportingKind@@YA-AW4wil_details_ServiceReportingKind@@W4wil_ReportingKind@@H@Z.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_CentennialContextMenuOrdering@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x1800B5440 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_CentennialContextMenuOrderin.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

void wil::Feature<__WilFeatureTraits_Feature_CentennialContextMenuOrdering>::ReportUsageToService()
{
  char v0; // bl
  __int64 v1; // rdi
  int v2; // ebx
  __int64 v3; // rax
  _BYTE v4[24]; // [rsp+58h] [rbp-9h] BYREF
  int v5; // [rsp+70h] [rbp+Fh] BYREF
  __int16 v6; // [rsp+74h] [rbp+13h]
  int v7; // [rsp+78h] [rbp+17h] BYREF
  __int16 v8; // [rsp+7Ch] [rbp+1Bh]
  __int64 v9; // [rsp+80h] [rbp+1Fh] BYREF
  int v10; // [rsp+88h] [rbp+27h]
  __int64 v11; // [rsp+8Ch] [rbp+2Bh]
  int v12; // [rsp+94h] [rbp+33h]
  __int128 v13; // [rsp+98h] [rbp+37h] BYREF
  __int64 v14; // [rsp+A8h] [rbp+47h]

  v0 = `wil::Feature<__WilFeatureTraits_Feature_CentennialContextMenuOrdering>::GetFeaturePropertyCache'::`2'::data;
  if ( (`wil::Feature<__WilFeatureTraits_Feature_CentennialContextMenuOrdering>::GetFeaturePropertyCache'::`2'::data & 0x30) == 0 )
  {
    wil::Feature<__WilFeatureTraits_Feature_CentennialContextMenuOrdering>::GetCachedFeatureEnabledState();
    v0 = `wil::Feature<__WilFeatureTraits_Feature_CentennialContextMenuOrdering>::GetFeaturePropertyCache'::`2'::data;
  }
  v7 = 2;
  LOBYTE(v6) = 3;
  v8 = v6;
  v5 = 3;
  v1 = (unsigned int)wil_details_MapReportingKind(3LL, 1LL);
  v2 = v0 & 0x30;
  v3 = wil_details_RecordUsageInPropertyCache(
         v4,
         &`wil::Feature<__WilFeatureTraits_Feature_CentennialContextMenuOrdering>::GetFeaturePropertyCache'::`2'::data,
         v1,
         0LL,
         1);
  v13 = *(_OWORD *)v3;
  v14 = *(_QWORD *)(v3 + 16);
  if ( g_wil_details_recordFeatureUsage )
  {
    g_wil_details_recordFeatureUsage(
      13482510LL,
      (unsigned int)v1,
      1LL,
      &`wil::Feature<__WilFeatureTraits_Feature_CentennialContextMenuOrdering>::GetFeaturePropertyCache'::`2'::data,
      &v13);
    if ( v2 == 32 )
    {
      v9 = 0LL;
      v12 = (`wil::Feature<__WilFeatureTraits_Feature_CentennialContextMenuOrdering>::GetFeaturePropertyCache'::`2'::data >> 2) & 1;
      v11 = 0LL;
      v10 = v1;
      g_wil_details_recordFeatureUsage(13482510LL, (unsigned int)v1, 1LL, 0LL, &v9);
    }
  }
  if ( !(_DWORD)v14 )
  {
    if ( g_wil_details_pfnFeatureLoggingHook )
      g_wil_details_pfnFeatureLoggingHook(
        0xCDBA0Eu,
        (const struct FEATURE_LOGGED_TRAITS *)&v7,
        0LL,
        1,
        (const enum wil_ReportingKind *)&v5,
        0LL,
        0,
        1uLL);
  }
}
