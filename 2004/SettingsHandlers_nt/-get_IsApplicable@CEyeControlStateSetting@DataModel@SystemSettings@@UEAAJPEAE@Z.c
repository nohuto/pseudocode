/*
 * XREFs of ?get_IsApplicable@CEyeControlStateSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18005FD20
 * Callers:
 *     <none>
 * Callees:
 *     ?wil_details_FeatureReporting_ReportUsageToService@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180019E84 (-wil_details_FeatureReporting_ReportUsageToService@@YAXPEAUwil_details_FeatureReportingCache@@IH.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_EyeTracking@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180061B5C (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_EyeTracking@@@details@wi.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_EyeTrackingCPL@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180061CC0 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_EyeTrackingCPL@@@details.c)
 */

__int64 __fastcall SystemSettings::DataModel::CEyeControlStateSetting::get_IsApplicable(
        SystemSettings::DataModel::CEyeControlStateSetting *this,
        unsigned __int8 *a2)
{
  unsigned int v2; // r8d
  unsigned int v4; // r8d
  __int64 result; // rax
  _BYTE v6[8]; // [rsp+40h] [rbp-10h] BYREF
  _BYTE v7[8]; // [rsp+48h] [rbp-8h] BYREF
  __int64 v8; // [rsp+78h] [rbp+28h]
  int v9; // [rsp+80h] [rbp+30h] BYREF
  __int16 v10; // [rsp+84h] [rbp+34h]
  int v11; // [rsp+88h] [rbp+38h] BYREF
  __int16 v12; // [rsp+8Ch] [rbp+3Ch]

  v2 = `wil::Feature<__WilFeatureTraits_Feature_EyeTrackingCPL>::GetImpl'::`2'::impl;
  if ( (`wil::Feature<__WilFeatureTraits_Feature_EyeTrackingCPL>::GetImpl'::`2'::impl & 2) == 0 )
  {
    v8 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_EyeTrackingCPL>::GetCachedFeatureEnabledState(
                      &`wil::Feature<__WilFeatureTraits_Feature_EyeTrackingCPL>::GetImpl'::`2'::impl,
                      v6);
    v2 = v8;
  }
  v9 = 0;
  BYTE4(v8) = 3;
  v10 = WORD2(v8);
  wil_details_FeatureReporting_ReportUsageToService(
    (signed __int32 *)&unk_1803A3AD8,
    0xB58BF3u,
    (v2 >> 8) & 1,
    (v2 >> 9) & 1,
    (const struct FEATURE_LOGGED_TRAITS *)&v9,
    1,
    3);
  v4 = `wil::Feature<__WilFeatureTraits_Feature_EyeTracking>::GetImpl'::`2'::impl;
  if ( (`wil::Feature<__WilFeatureTraits_Feature_EyeTracking>::GetImpl'::`2'::impl & 2) == 0 )
  {
    v8 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_EyeTracking>::GetCachedFeatureEnabledState(
                      &`wil::Feature<__WilFeatureTraits_Feature_EyeTracking>::GetImpl'::`2'::impl,
                      v7);
    v4 = v8;
  }
  v11 = 0;
  BYTE4(v8) = 3;
  v12 = WORD2(v8);
  wil_details_FeatureReporting_ReportUsageToService(
    (signed __int32 *)&unk_1803A3AE8,
    0xA84E1Fu,
    (v4 >> 8) & 1,
    (v4 >> 9) & 1,
    (const struct FEATURE_LOGGED_TRAITS *)&v11,
    1,
    3);
  result = 0LL;
  *a2 = 1;
  return result;
}
