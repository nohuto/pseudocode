/*
 * XREFs of ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_XAMLLanguageBar@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180052198
 * Callers:
 *     ?get_IsApplicable@CCHTBopomofoIME_ToolBarGroupHeader@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180053510 (-get_IsApplicable@CCHTBopomofoIME_ToolBarGroupHeader@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?SetLanguageBarEnabled@CCHSIMEDataBase@@QEAAJ_N@Z @ 0x180167584 (-SetLanguageBarEnabled@CCHSIMEDataBase@@QEAAJ_N@Z.c)
 *     ?_Initialize@CCHSIMEDataBase@@MEAAJXZ @ 0x18016A520 (-_Initialize@CCHSIMEDataBase@@MEAAJXZ.c)
 * Callees:
 *     ?ReportUsageToService@details@wil@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x18002C068 (-ReportUsageToService@details@wil@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_XAMLLanguageBar@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x18004FAE4 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_XAMLLanguageBar@@@wil@@CA-AW.c)
 */

void __fastcall wil::Feature<__WilFeatureTraits_Feature_XAMLLanguageBar>::ReportUsageToService(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  unsigned __int8 v3; // bl
  __int16 v4; // [rsp+54h] [rbp+1Ch]
  int v5; // [rsp+58h] [rbp+20h] BYREF
  __int16 v6; // [rsp+5Ch] [rbp+24h]

  HIBYTE(v4) = BYTE5(a3);
  v3 = a2;
  if ( (`wil::Feature<__WilFeatureTraits_Feature_XAMLLanguageBar>::GetFeaturePropertyCache'::`2'::data & 0x30) == 0 )
    wil::Feature<__WilFeatureTraits_Feature_XAMLLanguageBar>::GetCachedFeatureEnabledState(
      a1,
      a2,
      (enum FEATURE_CHANGE_TIME)a3);
  LOBYTE(v4) = 0;
  v5 = 0;
  v6 = v4;
  wil::details::ReportUsageToService(
    (__int64)&`wil::Feature<__WilFeatureTraits_Feature_XAMLLanguageBar>::GetFeaturePropertyCache'::`2'::data,
    0xCFCBFBu,
    (const struct FEATURE_LOGGED_TRAITS *)&v5,
    0,
    v3);
}
