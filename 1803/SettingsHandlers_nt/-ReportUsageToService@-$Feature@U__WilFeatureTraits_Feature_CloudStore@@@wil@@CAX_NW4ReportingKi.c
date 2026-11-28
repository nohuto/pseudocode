/*
 * XREFs of ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_CloudStore@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180107C3C
 * Callers:
 *     wil::cloud_store::RunWithTelemetry__lambda_09375c08b72bcc5cd0ce516ff602110b___ @ 0x18003C8EC (wil--cloud_store--RunWithTelemetry__lambda_09375c08b72bcc5cd0ce516ff602110b___.c)
 *     wil::cloud_store::RunWithTelemetry__lambda_ec0f4bd25b2b401c4eb4260f4d588b27___ @ 0x18003CA20 (wil--cloud_store--RunWithTelemetry__lambda_ec0f4bd25b2b401c4eb4260f4d588b27___.c)
 *     wil::cloud_store::RunWithTelemetry__lambda_fb44d0920ac0e1870d6ed40e337554fa___ @ 0x18003CB44 (wil--cloud_store--RunWithTelemetry__lambda_fb44d0920ac0e1870d6ed40e337554fa___.c)
 *     wil::cloud_store::RunWithTelemetry__lambda_2b88b6c4d72cbd75f0995ecfd3632746___ @ 0x1800624C0 (wil--cloud_store--RunWithTelemetry__lambda_2b88b6c4d72cbd75f0995ecfd3632746___.c)
 *     wil::cloud_store::RunWithTelemetry__lambda_a4579627ac315ff067230bfe273c9539___ @ 0x1800625E4 (wil--cloud_store--RunWithTelemetry__lambda_a4579627ac315ff067230bfe273c9539___.c)
 *     wil::cloud_store::RunWithTelemetry__lambda_a860f4b17bc69126f5ea97af14215b6b___ @ 0x180062700 (wil--cloud_store--RunWithTelemetry__lambda_a860f4b17bc69126f5ea97af14215b6b___.c)
 *     wil::cloud_store::RunWithTelemetry__lambda_ac6c38fc0ab8fdcd0c980fed687b0db9___ @ 0x18006281C (wil--cloud_store--RunWithTelemetry__lambda_ac6c38fc0ab8fdcd0c980fed687b0db9___.c)
 *     wil::cloud_store::RunWithTelemetry__lambda_b3019f59f9155f4195d83ab2de11f2e4___ @ 0x180062908 (wil--cloud_store--RunWithTelemetry__lambda_b3019f59f9155f4195d83ab2de11f2e4___.c)
 *     wil::cloud_store::RunWithTelemetry__lambda_f84fb04c7c7dffe12c28f87308c7b26e___ @ 0x180062A2C (wil--cloud_store--RunWithTelemetry__lambda_f84fb04c7c7dffe12c28f87308c7b26e___.c)
 *     ??$load_async_internal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@AEAA?AV?$task@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@Concurrency@@W4cloud_store_load_options@1@PEBU?$ItemReference@URadialControllerSettings@Input@Data@Windows@@@Platform@Data@Windows@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x180063810 (--$load_async_internal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@AEAA-AV-$.c)
 *     ??$load_async_internal@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@AEAA?AV?$task@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Concurrency@@W4cloud_store_load_options@1@PEBU?$ItemReference@URadialControllerSettingsCache@Input@Data@Windows@@@Platform@Data@Windows@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x180063908 (--$load_async_internal@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@AEAA.c)
 * Callees:
 *     ?wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x1800B5334 (-wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_CloudStore@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x180106848 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_CloudStore@@@wil@@CA-AW4wil_.c)
 */

void __fastcall wil::Feature<__WilFeatureTraits_Feature_CloudStore>::ReportUsageToService(
        __int64 a1,
        unsigned __int8 a2,
        __int64 a3)
{
  __int16 v4; // [rsp+54h] [rbp+1Ch]
  int v5; // [rsp+58h] [rbp+20h] BYREF
  __int16 v6; // [rsp+5Ch] [rbp+24h]

  HIBYTE(v4) = BYTE5(a3);
  if ( (`wil::Feature<__WilFeatureTraits_Feature_CloudStore>::GetFeaturePropertyCache'::`2'::data & 0x30) == 0 )
    wil::Feature<__WilFeatureTraits_Feature_CloudStore>::GetCachedFeatureEnabledState(a1);
  LOBYTE(v4) = 3;
  v5 = 0;
  v6 = v4;
  wil_details_FeaturePropertyCache_ReportUsageToService(
    (__int64)&`wil::Feature<__WilFeatureTraits_Feature_CloudStore>::GetFeaturePropertyCache'::`2'::data,
    0x5E9FA1u,
    (const struct FEATURE_LOGGED_TRAITS *)&v5,
    1u,
    a2);
}
