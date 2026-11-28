/*
 * XREFs of ?GetCurrentFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_ModalWindowHelper_CUIHostLookup@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_NPEAW4wil_details_CachedHasNotificationState@@PEAH@Z @ 0x18024013C
 * Callers:
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_ModalWindowHelper_CUIHostLookup@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x18023FFA4 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_ModalWindowHelper_CUIHostLoo.c)
 * Callees:
 *     ?WilApi_GetFeatureEnabledState@details@wil@@YA?AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@@@Z @ 0x18003B6DC (-WilApi_GetFeatureEnabledState@details@wil@@YA-AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_CUIPopupHelper@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180243468 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_CUIPopupHelper@@@wil@@CAX_NW4Reporti.c)
 */

__int64 __fastcall wil::Feature<__WilFeatureTraits_Feature_ModalWindowHelper_CUIHostLookup>::GetCurrentFeatureEnabledState(
        __int64 a1,
        _DWORD *a2,
        _DWORD *a3)
{
  enum FEATURE_ENABLED_STATE FeatureEnabledState; // eax
  __int64 v6; // rcx
  unsigned int v7; // eax
  bool v8; // al

  FeatureEnabledState = wil::details::WilApi_GetFeatureEnabledState(0x964E9AuLL, 0LL, (__int64)a3);
  v6 = ((unsigned int)FeatureEnabledState >> 6) & 1;
  *a3 = v6;
  *a2 = ((FeatureEnabledState & 0x80u) != 0) + 1;
  v7 = FeatureEnabledState & 0xFFFFFF3F;
  if ( v7 )
    v8 = v7 == 2;
  else
    v8 = 1;
  if ( !v8 )
    return 1LL;
  wil::Feature<__WilFeatureTraits_Feature_CUIPopupHelper>::ReportUsageToService(v6, 0LL);
  return 2LL;
}
