/*
 * XREFs of ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_Servicing_ShellExDotProtocolCheck@@@wil@@SA_NXZ @ 0x1801138F0
 * Callers:
 *     ?_InitSource@CAssocProgidElement@@MEAAJXZ @ 0x180068C40 (-_InitSource@CAssocProgidElement@@MEAAJXZ.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_Servicing_ShellExDotProtocolCheck@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x18011371C (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_Servicing_ShellExDotProtocol.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_Servicing_ShellExDotProtocolCheck@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18011386C (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_Servicing_ShellExDotProtocolCheck@@@.c)
 */

bool __fastcall wil::Feature<__WilFeatureTraits_Feature_Servicing_ShellExDotProtocolCheck>::__private_IsEnabled(
        __int64 a1)
{
  bool v1; // bl
  __int64 v2; // rcx

  v1 = (unsigned int)wil::Feature<__WilFeatureTraits_Feature_Servicing_ShellExDotProtocolCheck>::GetCachedFeatureEnabledState(a1) == 2;
  LOBYTE(v2) = v1;
  wil::Feature<__WilFeatureTraits_Feature_Servicing_ShellExDotProtocolCheck>::ReportUsageToService(v2);
  return v1;
}
