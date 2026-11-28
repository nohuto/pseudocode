/*
 * XREFs of ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_OfflineCapableUserAssocMigrationPlugin@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1803FFD84
 * Callers:
 *     SetUserChoiceAndHash__lambda_56be8491b98e5c76c1f782b208efdf00___ @ 0x1803FEC18 (SetUserChoiceAndHash__lambda_56be8491b98e5c76c1f782b208efdf00___.c)
 * Callees:
 *     ?wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180080514 (-wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_OfflineCapableUserAssocMigrationPlugin@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x1803FF438 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_OfflineCapableUserAssocMigra.c)
 */

void __fastcall wil::Feature<__WilFeatureTraits_Feature_OfflineCapableUserAssocMigrationPlugin>::ReportUsageToService(
        bool enabled,
        wil::ReportingKind kind,
        unsigned __int64 addend)
{
  __int16 v3; // [rsp+54h] [rbp+1Ch]
  FEATURE_LOGGED_TRAITS loggedTraits; // [rsp+58h] [rbp+20h] BYREF

  HIBYTE(v3) = BYTE5(addend);
  if ( (*(_BYTE *)&`wil::Feature<__WilFeatureTraits_Feature_OfflineCapableUserAssocMigrationPlugin>::GetFeaturePropertyCache'::`2'::data.cache & 0x30) == 0 )
    wil::Feature<__WilFeatureTraits_Feature_OfflineCapableUserAssocMigrationPlugin>::GetCachedFeatureEnabledState(enabled);
  *(_DWORD *)&loggedTraits.version = 2;
  LOBYTE(v3) = 3;
  *(_WORD *)&loggedTraits.stage = v3;
  wil_details_FeaturePropertyCache_ReportUsageToService(
    &`wil::Feature<__WilFeatureTraits_Feature_OfflineCapableUserAssocMigrationPlugin>::GetFeaturePropertyCache'::`2'::data,
    0xD8353Au,
    &loggedTraits,
    1,
    wil_ReportingKind_DeviceUsage);
}
