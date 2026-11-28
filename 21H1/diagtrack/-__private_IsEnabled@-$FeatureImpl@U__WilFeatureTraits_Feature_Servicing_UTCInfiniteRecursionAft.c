/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_UTCInfiniteRecursionAfterWPRFailure_28920209@@@details@wil@@QEAA_NXZ @ 0x1802181B8
 * Callers:
 *     ?StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@_NAEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@1@Z @ 0x1800AD694 (-StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@_NAEAV-$shared_ptr@UCacheTr.c)
 *     _lambda_bef59a0394fbf169e726c5a0c6ed6cb1_::operator() @ 0x180215EC8 (_lambda_bef59a0394fbf169e726c5a0c6ed6cb1_--operator().c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_UTCInfiniteRecursionAfterWPRFailure_28920209@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180216648 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_UTCInfiniteRec.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_UTCInfiniteRecursionAfterWPRFailure_28920209@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1802178E4 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_UTCInfiniteRecursionAfterWPRFai.c)
 */

unsigned __int8 __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_UTCInfiniteRecursionAfterWPRFailure_28920209>::__private_IsEnabled(
        wil::details *a1)
{
  unsigned __int8 v2; // bl
  __int64 v3; // r8
  signed __int32 v5; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_UTCInfiniteRecursionAfterWPRFailure_28920209>::GetCachedFeatureEnabledState(
    a1,
    &v5);
  v2 = (v5 & 8) != 0;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_UTCInfiniteRecursionAfterWPRFailure_28920209>::ReportUsage(
    a1,
    v2,
    v3);
  return v2;
}
