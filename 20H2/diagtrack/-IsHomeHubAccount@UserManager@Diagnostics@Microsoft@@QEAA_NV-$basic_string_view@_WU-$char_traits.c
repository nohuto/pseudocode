/*
 * XREFs of ?IsHomeHubAccount@UserManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800E8514
 * Callers:
 *     ?GetMsaIdentityProperty@ITriggerInst@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@VUserIdentityType@23@@Z @ 0x1800E8390 (-GetMsaIdentityProperty@ITriggerInst@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@$$CBV-$basic_str.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_HomeHub@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180188104 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_HomeHub@@@details@wil@@QEAAX_NW4Reporting.c)
 */

char Microsoft::Diagnostics::UserManager::IsHomeHubAccount()
{
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_HomeHub>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_HomeHub>::GetImpl'::`2'::impl,
    0LL);
  return 0;
}
