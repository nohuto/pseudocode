/*
 * XREFs of ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_DesktopIconLayoutLinkWithShift@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18000368C
 * Callers:
 *     ?CopyDesktop@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z @ 0x180001820 (-CopyDesktop@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z.c)
 *     ?InitializeIconsToCompatibleDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEAVDesktopData@@_NPEBV3@PEA_N4@Z @ 0x18000204C (-InitializeIconsToCompatibleDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEAVDesktopData@@_.c)
 *     ?ShiftIcons@DesktopData@@AEAAJPEAUIconGridItem@@_K_N@Z @ 0x180004208 (-ShiftIcons@DesktopData@@AEAAJPEAUIconGridItem@@_K_N@Z.c)
 *     ?CopyLayout@DesktopCopier@@SAJPEAVDesktopMatchInformation@@PEBUMatchingWorkspaceMapping@@@Z @ 0x1804E0778 (-CopyLayout@DesktopCopier@@SAJPEAVDesktopMatchInformation@@PEBUMatchingWorkspaceMapping@@@Z.c)
 * Callees:
 *     ?wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x18003F3D0 (-wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_DesktopIconLayoutLinkWithShift@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x1804DD2F8 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_DesktopIconLayoutLinkWithShi.c)
 */

__int64 __fastcall wil::Feature<__WilFeatureTraits_Feature_DesktopIconLayoutLinkWithShift>::ReportUsageToService(
        __int64 a1,
        __int64 a2)
{
  __int16 v3; // [rsp+34h] [rbp-24h]
  int v4; // [rsp+38h] [rbp-20h] BYREF
  __int16 v5; // [rsp+3Ch] [rbp-1Ch]

  if ( (`wil::Feature<__WilFeatureTraits_Feature_DesktopIconLayoutLinkWithShift>::GetFeaturePropertyCache'::`2'::data & 0x30) == 0 )
    wil::Feature<__WilFeatureTraits_Feature_DesktopIconLayoutLinkWithShift>::GetCachedFeatureEnabledState(a1, a2);
  LOBYTE(v3) = 0;
  v4 = 0;
  v5 = v3;
  return wil_details_FeaturePropertyCache_ReportUsageToService(
           &`wil::Feature<__WilFeatureTraits_Feature_DesktopIconLayoutLinkWithShift>::GetFeaturePropertyCache'::`2'::data,
           10971873LL,
           &v4,
           0LL,
           0,
           1LL);
}
