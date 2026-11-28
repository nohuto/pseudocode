/*
 * XREFs of ?GetCurrentFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_MeetNow_Selfhost@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_NPEAW4wil_details_CachedHasNotificationState@@PEAH@Z @ 0x1800492A8
 * Callers:
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_MeetNow_Selfhost@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x180049180 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_MeetNow_Selfhost@@@wil@@CA-A.c)
 * Callees:
 *     ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_MeetNow@@@wil@@SA_NW4ReportingKind@2@@Z @ 0x1800498A0 (-__private_IsEnabled@-$Feature@U__WilFeatureTraits_Feature_MeetNow@@@wil@@SA_NW4ReportingKind@2@.c)
 *     ?WilApi_GetFeatureEnabledState@details@wil@@YA?AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@@@Z @ 0x1800D5E68 (-WilApi_GetFeatureEnabledState@details@wil@@YA-AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@.c)
 */

__int64 __fastcall wil::Feature<__WilFeatureTraits_Feature_MeetNow_Selfhost>::GetCurrentFeatureEnabledState(
        __int64 a1,
        _DWORD *a2,
        unsigned int *a3)
{
  enum FEATURE_ENABLED_STATE FeatureEnabledState; // eax

  FeatureEnabledState = wil::details::WilApi_GetFeatureEnabledState(
                          (wil::details *)0x1B422E5,
                          3u,
                          (enum FEATURE_CHANGE_TIME)a3);
  *a3 = ((unsigned int)FeatureEnabledState >> 6) & 1;
  *a2 = ((FeatureEnabledState & 0x80u) != 0) + 1;
  if ( (FeatureEnabledState & 0xFFFFFF3F) == 2 )
    return 3
         - (unsigned int)((unsigned __int8)wil::Feature<__WilFeatureTraits_Feature_MeetNow>::__private_IsEnabled() != 0);
  else
    return 1LL;
}
