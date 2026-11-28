/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_UTCRunExeOutputDirFix_28728820@@@details@wil@@QEAA_NXZ @ 0x1801FD850
 * Callers:
 *     wil::details::lambda_call__lambda_97ebfcf5ce42ae29b02d87fdfef67b0f___::_lambda_call__lambda_97ebfcf5ce42ae29b02d87fdfef67b0f___ @ 0x1801F662C (wil--details--lambda_call__lambda_97ebfcf5ce42ae29b02d87fdfef67b0f___--_lambda_call__lambda_97eb.c)
 *     ?ExecuteAction@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBVIActionDef@23@_K11AEAUDetailedResults@123@AEAVEscalationWorkItemState@23@AEA_K_N5@Z @ 0x1801F9900 (-ExecuteAction@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBVIActionDef@23@_K11AEAUDetailed.c)
 *     ?RunExecutable@RunExeHelperDef@Diagnostics@Microsoft@@IEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBVScenarioInst@23@AEAVEscalationWorkItemState@23@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@_NPEA_K@Z @ 0x18029BF54 (-RunExecutable@RunExeHelperDef@Diagnostics@Microsoft@@IEBAJV-$basic_string_view@_WU-$char_traits.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_UTCRunExeOutputDirFix_28728820@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1801FAF84 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_UTCRunExeOutpu.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_UTCRunExeOutputDirFix_28728820@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1801FC90C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_UTCRunExeOutputDirFix_28728820@.c)
 */

unsigned __int8 __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_UTCRunExeOutputDirFix_28728820>::__private_IsEnabled(
        wil::details *a1)
{
  unsigned __int8 v2; // bl
  __int64 v3; // r8
  signed __int32 v5; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_UTCRunExeOutputDirFix_28728820>::GetCachedFeatureEnabledState(
    a1,
    &v5);
  v2 = (v5 & 8) != 0;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_UTCRunExeOutputDirFix_28728820>::ReportUsage(
    a1,
    v2,
    v3);
  return v2;
}
