/*
 * XREFs of ?TaskCondEval_AreAppDefaultsRestricted@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x1802D80A0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SetDefaultsByApp@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1802D7FFC (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_SetDefaultsByApp@@@details@wil@@QEAAX_NW4.c)
 */

__int64 __fastcall TaskCondEval_AreAppDefaultsRestricted(struct INamedPropertyStore *a1, int *a2)
{
  *a2 = 0;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SetDefaultsByApp>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_SetDefaultsByApp>::GetImpl'::`2'::impl,
    1u);
  *a2 = 1;
  return 0LL;
}
