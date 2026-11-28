/*
 * XREFs of ?IsHomeHubAccount@UserManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800866C0
 * Callers:
 *     ?GetMsaIdentityProperty@ITriggerInst@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@VUserIdentityType@23@@Z @ 0x1801B0584 (-GetMsaIdentityProperty@ITriggerInst@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@$$CBV-$basic_str.c)
 * Callees:
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_HomeHub@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180087A54 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_HomeHub@@@wil@@CAX_NW4ReportingKind@.c)
 */

char __fastcall Microsoft::Diagnostics::UserManager::IsHomeHubAccount(__int64 a1)
{
  wil::Feature<__WilFeatureTraits_Feature_HomeHub>::ReportUsageToService(a1);
  return 0;
}
