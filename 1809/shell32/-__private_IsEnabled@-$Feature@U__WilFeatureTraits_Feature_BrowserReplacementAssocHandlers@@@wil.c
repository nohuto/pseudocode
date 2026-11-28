/*
 * XREFs of ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_BrowserReplacementAssocHandlers@@@wil@@SA_NXZ @ 0x18011D2FC
 * Callers:
 *     ?Init@CEnumHandlers@@QEAAHPEBG@Z @ 0x18000FDB8 (-Init@CEnumHandlers@@QEAAHPEBG@Z.c)
 *     ?ShouldSkipHandler@@YA_NPEAUIAssocHandler@@@Z @ 0x18011CE1C (-ShouldSkipHandler@@YA_NPEAUIAssocHandler@@@Z.c)
 *     ?ShouldReplaceBrowserProgId@@YA_NXZ @ 0x18011EB54 (-ShouldReplaceBrowserProgId@@YA_NXZ.c)
 *     ?_FillEnumForProtocolByAppAssocReg@@YAIW4ASSOC_FILTER@@PEBGAEBVCProgidArray@@PEAVCEnumProtocolHandlers@@@Z @ 0x1802571EC (-_FillEnumForProtocolByAppAssocReg@@YAIW4ASSOC_FILTER@@PEBGAEBVCProgidArray@@PEAVCEnumProtocolHa.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_BrowserReplacementAssocHandlers@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x18011C770 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_BrowserReplacementAssocHandl.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_BrowserReplacementAssocHandlers@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18011CD98 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_BrowserReplacementAssocHandlers@@@wi.c)
 */

bool __fastcall wil::Feature<__WilFeatureTraits_Feature_BrowserReplacementAssocHandlers>::__private_IsEnabled(
        __int64 a1)
{
  bool v1; // bl
  __int64 v2; // rcx

  v1 = (unsigned int)wil::Feature<__WilFeatureTraits_Feature_BrowserReplacementAssocHandlers>::GetCachedFeatureEnabledState(a1) == 2;
  LOBYTE(v2) = v1;
  wil::Feature<__WilFeatureTraits_Feature_BrowserReplacementAssocHandlers>::ReportUsageToService(v2);
  return v1;
}
