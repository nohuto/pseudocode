/*
 * XREFs of ?GetCachedVariantState@?$Feature@U__WilFeatureTraits_Feature_SearchAndCortanaSplit@@@wil@@CA?AW4Variant_SearchAndCortanaSplit@@XZ @ 0x18025E9F0
 * Callers:
 *     ?ReportVariantUsageToService@?$Feature@U__WilFeatureTraits_Feature_SearchAndCortanaSplit@@@wil@@CAX_NW4Variant_SearchAndCortanaSplit@@W4VariantReportingKind@2@_K@Z @ 0x18025F9F4 (-ReportVariantUsageToService@-$Feature@U__WilFeatureTraits_Feature_SearchAndCortanaSplit@@@wil@@.c)
 *     ?__private_GetVariant@?$Feature@U__WilFeatureTraits_Feature_SearchAndCortanaSplit@@@wil@@SA?AW4Variant_SearchAndCortanaSplit@@W4VariantReportingKind@2@_N@Z @ 0x180268B6C (-__private_GetVariant@-$Feature@U__WilFeatureTraits_Feature_SearchAndCortanaSplit@@@wil@@SA-AW4V.c)
 * Callees:
 *     ?SubscribeFeaturePropertyCacheToEnabledStateChanges@EnabledStateManager@details@wil@@QEAAXPEATwil_details_FeaturePropertyCache@@W4wil_FeatureChangeTime@@@Z @ 0x180013BFC (-SubscribeFeaturePropertyCacheToEnabledStateChanges@EnabledStateManager@details@wil@@QEAAXPEATwi.c)
 *     ?WilApi_GetFeatureVariant@details@wil@@YAIIW4FEATURE_CHANGE_TIME@@PEAIPEAH@Z @ 0x180139508 (-WilApi_GetFeatureVariant@details@wil@@YAIIW4FEATURE_CHANGE_TIME@@PEAIPEAH@Z.c)
 */

char __fastcall wil::Feature<__WilFeatureTraits_Feature_SearchAndCortanaSplit>::GetCachedVariantState()
{
  char v0; // di
  int v1; // ebp
  unsigned __int8 FeatureVariant; // al
  char v3; // cl
  char v4; // si
  int v5; // ebx
  int v6; // r14d
  unsigned int v7; // ebx
  unsigned int newCache; // [rsp+50h] [rbp+8h]
  int hasNotification; // [rsp+58h] [rbp+10h] BYREF
  unsigned int payloadId; // [rsp+60h] [rbp+18h] BYREF

  v0 = (*(_DWORD *)&`wil::Feature<__WilFeatureTraits_Feature_SearchAndCortanaSplit>::GetFeatureVariantPropertyCache'::`2'::data.cache >> 7) & 0x3F;
  v1 = *(_BYTE *)&`wil::Feature<__WilFeatureTraits_Feature_SearchAndCortanaSplit>::GetFeatureVariantPropertyCache'::`2'::data.cache & 3;
  if ( (*(_BYTE *)&`wil::Feature<__WilFeatureTraits_Feature_SearchAndCortanaSplit>::GetFeatureVariantPropertyCache'::`2'::data.cache & 3) == 0
    || (*(_BYTE *)&`wil::Feature<__WilFeatureTraits_Feature_SearchAndCortanaSplit>::GetFeatureVariantPropertyCache'::`2'::data.cache & 0x30) == 0 )
  {
    hasNotification = 0;
    FeatureVariant = (unsigned __int8)wil::details::WilApi_GetFeatureVariant(
                                        17983783LL,
                                        3LL,
                                        &payloadId,
                                        &hasNotification);
    v3 = FeatureVariant & 0x7F;
    if ( (FeatureVariant & 0x7F) == 0 )
    {
      payloadId = 0;
      v3 = 2;
    }
    v4 = v3;
    v5 = *(_DWORD *)&`wil::Feature<__WilFeatureTraits_Feature_SearchAndCortanaSplit>::GetFeatureVariantPropertyCache'::`2'::data.cache >> 2;
    v6 = (v0 != 0) + 1;
    if ( v1 )
      v6 = v1;
    else
      LOBYTE(v5) = (FeatureVariant & 0x80) != 0;
    if ( v1 )
      v4 = v0;
    wil::details::EnabledStateManager::SubscribeFeaturePropertyCacheToEnabledStateChanges(
      (wil::details::EnabledStateManager *)&wil::details::g_enabledStateManager,
      &`wil::Feature<__WilFeatureTraits_Feature_SearchAndCortanaSplit>::GetFeatureVariantPropertyCache'::`2'::data,
      wil_FeatureChangeTime_OnReboot);
    newCache = (hasNotification != 0 ? 32 : 16) | *(_DWORD *)&`wil::Feature<__WilFeatureTraits_Feature_SearchAndCortanaSplit>::GetFeatureVariantPropertyCache'::`2'::data.cache & 0xFFFFFFCF;
    if ( !v1 )
    {
      v7 = v6 | (hasNotification != 0 ? 32 : 16) & 0xFFFFFFF8 | *(_DWORD *)&`wil::Feature<__WilFeatureTraits_Feature_SearchAndCortanaSplit>::GetFeatureVariantPropertyCache'::`2'::data.cache & 0xFFFFFFC8 | (4 * (v5 & 1));
      newCache = v7;
      if ( dword_1805D88AC != payloadId
        || ((*(_DWORD *)&`wil::Feature<__WilFeatureTraits_Feature_SearchAndCortanaSplit>::GetFeatureVariantPropertyCache'::`2'::data.cache >> 7) & 0x3F) != v4 )
      {
        dword_1805D88AC = payloadId;
        newCache = v7 & 0xFFFFE03F | ((v4 & 0x3F) << 7);
      }
    }
    v0 = v4;
    if ( *(_DWORD *)&`wil::Feature<__WilFeatureTraits_Feature_SearchAndCortanaSplit>::GetFeatureVariantPropertyCache'::`2'::data.cache != newCache )
      _InterlockedExchange(
        (volatile __int32 *)&`wil::Feature<__WilFeatureTraits_Feature_SearchAndCortanaSplit>::GetFeatureVariantPropertyCache'::`2'::data,
        newCache);
  }
  return v0;
}
