/*
 * XREFs of ?TaskCondEval_AreAppDefaultsRestricted@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x1802A1C50
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_SetDefaultsByApp@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1802A1BCC (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_SetDefaultsByApp@@@wil@@CAX_NW4Repor.c)
 */

__int64 __fastcall TaskCondEval_AreAppDefaultsRestricted(struct INamedPropertyStore *a1, int *a2)
{
  *a2 = 0;
  wil::Feature<__WilFeatureTraits_Feature_SetDefaultsByApp>::ReportUsageToService((__int64)a1);
  *a2 = 1;
  return 0LL;
}
