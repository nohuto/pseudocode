/*
 * XREFs of ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_Servicing_UTCRunExeOutputDirFix_29556917@@@wil@@SA_NXZ @ 0x18001D8AC
 * Callers:
 *     wil::details::lambda_call__lambda_5668fec62ab1a8be4d12a2e66c0d3fd3___::_lambda_call__lambda_5668fec62ab1a8be4d12a2e66c0d3fd3___ @ 0x18001AD7C (wil--details--lambda_call__lambda_5668fec62ab1a8be4d12a2e66c0d3fd3___--_lambda_call__lambda_5668.c)
 *     ?ExecuteAction@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBVIActionDef@23@_K11AEAUDetailedResults@123@AEAVEscalationWorkItemState@23@AEA_K_N5@Z @ 0x180144EE0 (-ExecuteAction@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBVIActionDef@23@_K11AEAUDetailed.c)
 *     ?RunExecutable@RunExeHelperDef@Diagnostics@Microsoft@@IEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBVScenarioInst@23@AEAVEscalationWorkItemState@23@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@_NPEA_K@Z @ 0x18027F684 (-RunExecutable@RunExeHelperDef@Diagnostics@Microsoft@@IEBAJV-$basic_string_view@_WU-$char_traits.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_Servicing_UTCRunExeOutputDirFix_29556917@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x18001C650 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_Servicing_UTCRunExeOutputDir.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_Servicing_UTCRunExeOutputDirFix_29556917@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18001CDCC (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_Servicing_UTCRunExeOutputDirFix_2955.c)
 */

bool __fastcall wil::Feature<__WilFeatureTraits_Feature_Servicing_UTCRunExeOutputDirFix_29556917>::__private_IsEnabled(
        __int64 a1)
{
  bool v1; // bl
  __int64 v2; // rcx
  __int64 v3; // rdx
  __int64 v4; // r8

  v1 = (unsigned int)wil::Feature<__WilFeatureTraits_Feature_Servicing_UTCRunExeOutputDirFix_29556917>::GetCachedFeatureEnabledState(a1) == 2;
  LOBYTE(v2) = v1;
  wil::Feature<__WilFeatureTraits_Feature_Servicing_UTCRunExeOutputDirFix_29556917>::ReportUsageToService(v2, v3, v4);
  return v1;
}
