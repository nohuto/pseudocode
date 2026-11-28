/*
 * XREFs of ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_WnsUserService@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800B2BD0
 * Callers:
 *     ?RuntimeClassInitialize@CNotificationManager@@QEAAJXZ @ 0x18005B438 (-RuntimeClassInitialize@CNotificationManager@@QEAAJXZ.c)
 *     ?v_ShutdownServices@CNotificationManager@@MEAAJPEAUIProfferService@@@Z @ 0x18033C030 (-v_ShutdownServices@CNotificationManager@@MEAAJPEAUIProfferService@@@Z.c)
 * Callees:
 *     ?wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x18005EE60 (-wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_WnsUserService@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x1800B2C2C (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_WnsUserService@@@wil@@CA-AW4.c)
 */

void __fastcall wil::Feature<__WilFeatureTraits_Feature_WnsUserService>::ReportUsageToService(
        bool enabled,
        wil::ReportingKind kind,
        unsigned __int64 addend)
{
  __int16 v3; // [rsp+54h] [rbp+1Ch]
  FEATURE_LOGGED_TRAITS loggedTraits; // [rsp+58h] [rbp+20h] BYREF

  HIBYTE(v3) = BYTE5(addend);
  if ( (*(_BYTE *)&`wil::Feature<__WilFeatureTraits_Feature_WnsUserService>::GetFeaturePropertyCache'::`2'::data.cache & 0x30) == 0 )
    wil::Feature<__WilFeatureTraits_Feature_WnsUserService>::GetCachedFeatureEnabledState(enabled);
  LOBYTE(v3) = 3;
  *(_DWORD *)&loggedTraits.version = 0;
  *(_WORD *)&loggedTraits.stage = v3;
  wil_details_FeaturePropertyCache_ReportUsageToService(
    &`wil::Feature<__WilFeatureTraits_Feature_WnsUserService>::GetFeaturePropertyCache'::`2'::data,
    0x10A74Au,
    &loggedTraits,
    1,
    wil_ReportingKind_DeviceUsage);
}
