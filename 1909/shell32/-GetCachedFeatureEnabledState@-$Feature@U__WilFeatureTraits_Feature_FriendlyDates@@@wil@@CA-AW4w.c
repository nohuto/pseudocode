/*
 * XREFs of ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_FriendlyDates@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x18005E15C
 * Callers:
 *     ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_FriendlyDates@@@wil@@SA_NXZ @ 0x18005E0A4 (-__private_IsEnabled@-$Feature@U__WilFeatureTraits_Feature_FriendlyDates@@@wil@@SA_NXZ.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_FriendlyDates@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18005E0CC (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_FriendlyDates@@@wil@@CAX_NW4Reportin.c)
 *     ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_FriendlyDates@@@wil@@SA_NW4ReportingKind@2@@Z @ 0x180375AA4 (-__private_IsEnabled@-$Feature@U__WilFeatureTraits_Feature_FriendlyDates@@@wil@@SA_NW4ReportingK.c)
 * Callees:
 *     ?GetCurrentFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_FriendlyDates@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_NPEAW4wil_details_CachedHasNotificationState@@PEAH@Z @ 0x180052444 (-GetCurrentFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_FriendlyDates@@@wil@@CA-AW4.c)
 *     ?wil_details_ModifyFeatureData@@YAHPEATwil_details_FeaturePropertyCache@@P6AH0PEAX@Z1@Z @ 0x1800AED80 (-wil_details_ModifyFeatureData@@YAHPEATwil_details_FeaturePropertyCache@@P6AH0PEAX@Z1@Z.c)
 *     ?SubscribeFeaturePropertyCacheToEnabledStateChanges@EnabledStateManager@details@wil@@QEAAXPEATwil_details_FeaturePropertyCache@@W4wil_FeatureChangeTime@@@Z @ 0x1800B4954 (-SubscribeFeaturePropertyCacheToEnabledStateChanges@EnabledStateManager@details@wil@@QEAAXPEATwi.c)
 */

__int64 __fastcall wil::Feature<__WilFeatureTraits_Feature_FriendlyDates>::GetCachedFeatureEnabledState(__int64 a1)
{
  unsigned int v1; // ebx
  char v2; // si
  unsigned int CurrentFeatureEnabledState; // eax
  int v5; // edi
  int (*v6)(union wil_details_FeaturePropertyCache *, void *); // rdx
  unsigned __int64 v7; // r8
  int v8; // [rsp+30h] [rbp+8h] BYREF
  int v9; // [rsp+38h] [rbp+10h] BYREF

  LOBYTE(v8) = a1;
  v1 = `wil::Feature<__WilFeatureTraits_Feature_FriendlyDates>::GetFeaturePropertyCache'::`2'::data & 3;
  if ( (`wil::Feature<__WilFeatureTraits_Feature_FriendlyDates>::GetFeaturePropertyCache'::`2'::data & 3) != 0 )
  {
    v2 = 0;
    if ( (`wil::Feature<__WilFeatureTraits_Feature_FriendlyDates>::GetFeaturePropertyCache'::`2'::data & 0x30) != 0 )
      return v1;
  }
  else
  {
    v2 = 1;
  }
  v8 = 0;
  CurrentFeatureEnabledState = wil::Feature<__WilFeatureTraits_Feature_FriendlyDates>::GetCurrentFeatureEnabledState(
                                 a1,
                                 &v8,
                                 &v9);
  v5 = (`wil::Feature<__WilFeatureTraits_Feature_FriendlyDates>::GetFeaturePropertyCache'::`2'::data >> 2) & 1;
  if ( v2 )
  {
    v5 = v9;
    v1 = CurrentFeatureEnabledState;
  }
  wil::details::EnabledStateManager::SubscribeFeaturePropertyCacheToEnabledStateChanges(
    &wil::details::g_enabledStateManager,
    &`wil::Feature<__WilFeatureTraits_Feature_FriendlyDates>::GetFeaturePropertyCache'::`2'::data,
    0LL);
  if ( v2 )
  {
    v6 = (int (*)(union wil_details_FeaturePropertyCache *, void *))wil_details_SetEnabledAndHasNotificationStateCallback;
    v7 = v1 | (unsigned int)(v5 << 16) | (unsigned __int64)(unsigned int)(v8 << 8);
  }
  else
  {
    v7 = v8;
    v6 = (int (*)(union wil_details_FeaturePropertyCache *, void *))wil_details_SetHasNotificationStateCallback;
  }
  wil_details_ModifyFeatureData(
    (union wil_details_FeaturePropertyCache *)&`wil::Feature<__WilFeatureTraits_Feature_FriendlyDates>::GetFeaturePropertyCache'::`2'::data,
    v6,
    (void *)v7);
  return v1;
}
