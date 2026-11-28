/*
 * XREFs of ?wil_details_RecordUsageInPropertyCache@@YA?AUwil_details_RecordUsageResult@@PEATwil_details_FeaturePropertyCache@@W4wil_details_ServiceReportingKind@@II@Z @ 0x1800605C4
 * Callers:
 *     ?_OnViewEvent@ComponentUIPlugin@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z @ 0x1800109B0 (-_OnViewEvent@ComponentUIPlugin@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows.c)
 *     ?IsFullScreen@CFullScreenManager@@UEAAJPEAUIImmersiveApplication@@PEAH@Z @ 0x180039220 (-IsFullScreen@CFullScreenManager@@UEAAJPEAUIImmersiveApplication@@PEAH@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_HolographicDesktopMultitaskingUXHiding@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18005ED24 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_HolographicDesktopMultitaskingUXHidi.c)
 *     ?wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x18005EE60 (-wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@.c)
 *     ?IsWin32GameFromHwnd@IsGameManager@@UEAAJPEAUHWND__@@PEAUGameConfigInfo@@@Z @ 0x18005FF10 (-IsWin32GameFromHwnd@IsGameManager@@UEAAJPEAUHWND__@@PEAUGameConfigInfo@@@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_ComponentUI_ExplorerRestart@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800602E0 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_ComponentUI_ExplorerRestart@@@wil@@C.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_PeopleBar@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18006041C (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_PeopleBar@@@wil@@CAX_NW4ReportingKin.c)
 *     ?wil_details_FeaturePropertyCache_ReportUsageToServiceDirect@@YAHPEATwil_details_FeaturePropertyCache@@IW4wil_details_ServiceReportingKind@@I_K@Z @ 0x180176A18 (-wil_details_FeaturePropertyCache_ReportUsageToServiceDirect@@YAHPEATwil_details_FeatureProperty.c)
 * Callees:
 *     ?wil_details_SetPropertyFlagCallback@@YAHPEATwil_details_FeaturePropertyCache@@PEAX@Z @ 0x1800606B0 (-wil_details_SetPropertyFlagCallback@@YAHPEATwil_details_FeaturePropertyCache@@PEAX@Z.c)
 *     ?wil_details_ModifyFeatureData@@YAHPEATwil_details_FeaturePropertyCache@@P6AH0PEAX@Z1@Z @ 0x1800A8728 (-wil_details_ModifyFeatureData@@YAHPEATwil_details_FeaturePropertyCache@@P6AH0PEAX@Z1@Z.c)
 */

wil_details_RecordUsageResult *__fastcall wil_details_RecordUsageInPropertyCache(
        wil_details_RecordUsageResult *result,
        wil_details_FeaturePropertyCache *properties,
        wil_details_ServiceReportingKind kind,
        unsigned int payloadId,
        unsigned int addend)
{
  int v5; // esi
  signed __int32 cache; // ebx
  int (__fastcall *v12)(wil_details_FeaturePropertyCache *, void *); // rdx
  wil_details_SetPropertyFlagContext context; // [rsp+20h] [rbp-40h] BYREF
  wil_details_RecordUsageResult *v14; // [rsp+30h] [rbp-30h] BYREF
  int v15; // [rsp+38h] [rbp-28h]
  int v16; // [rsp+3Ch] [rbp-24h]
  wil_details_RecordUsageResult *v17; // [rsp+40h] [rbp-20h] BYREF
  wil_details_ServiceReportingKind v18; // [rsp+48h] [rbp-18h]
  __int64 v19; // [rsp+50h] [rbp-10h]
  wil_details_FeaturePropertyCache match; // [rsp+90h] [rbp+30h] BYREF

  v5 = 0;
  *(_QWORD *)&result->queueBackground = 0LL;
  *(_QWORD *)&result->kindImmediate = 0LL;
  result->ignoredUse = 0;
  if ( kind < wil_details_ServiceReportingKind_UniqueUsage )
    goto LABEL_24;
  if ( kind > wil_details_ServiceReportingKind_UniqueOpportunity )
  {
    if ( kind <= wil_details_ServiceReportingKind_DeviceOpportunity )
      goto LABEL_4;
    if ( kind > wil_details_ServiceReportingKind_PotentialUniqueOpportunity )
    {
      if ( kind <= wil_details_ServiceReportingKind_PotentialDeviceOpportunity )
      {
LABEL_4:
        match.cache = 0;
        switch ( kind )
        {
          case wil_details_ServiceReportingKind_DeviceUsage:
            match.cache = (wil_details_FeatureProperties)0x10000;
            break;
          case wil_details_ServiceReportingKind_DeviceOpportunity:
            match.cache = (wil_details_FeatureProperties)0x40000;
            break;
          case wil_details_ServiceReportingKind_PotentialDeviceUsage:
            match.cache = (wil_details_FeatureProperties)0x20000;
            break;
          default:
            match.cache = (wil_details_FeatureProperties)0x80000;
            break;
        }
        context.flags = match.var;
        context.ignoreReporting = 0;
        context.result = result;
        while ( 1 )
        {
          match.cache = properties->cache;
          match.cache = properties->cache;
          cache = (signed __int32)match.cache;
          if ( !wil_details_SetPropertyFlagCallback(&match, &context) )
            break;
          if ( cache == _InterlockedCompareExchange((volatile signed __int32 *)properties, match.var, cache) )
            goto LABEL_9;
        }
        v5 = 1;
        goto LABEL_9;
      }
LABEL_24:
      if ( (unsigned int)(kind - 320) <= 0x3F && kind - 320 == ((*(_DWORD *)&properties->cache >> 7) & 0x3F) )
      {
        if ( (*(_BYTE *)&properties->cache & 0x40) != 0 )
        {
          result->ignoredUse = 1;
          return result;
        }
        match.cache = (wil_details_FeatureProperties)64;
        v15 = 64;
        v16 = 1;
        v14 = result;
        wil_details_ModifyFeatureData(properties, wil_details_SetPropertyFlagCallback, &v14);
      }
      result->countImmediate = addend;
      result->kindImmediate = kind;
      result->payloadId = payloadId;
      return result;
    }
  }
  v12 = wil_details_SetPropertyCacheUsageCallback;
  v19 = addend;
  v17 = result;
  v18 = kind;
  if ( (kind & 0xFFFFFFFB) != 0 )
    v12 = wil_details_SetPropertyCacheOpportunityCallback;
  LOBYTE(v5) = wil_details_ModifyFeatureData(properties, v12, &v17) == 0;
LABEL_9:
  result->ignoredUse = v5;
  return result;
}
