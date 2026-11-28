/*
 * XREFs of ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_DesktopIconLayoutRefactor@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800A1ECC
 * Callers:
 *     ?SaveDataModelToPropertyBag@IconLayoutEngine@@AEAAJXZ @ 0x18009EE90 (-SaveDataModelToPropertyBag@IconLayoutEngine@@AEAAJXZ.c)
 *     ?s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x18009FC30 (-s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 *     ?SetDesktopWorkAreas@CDesktopBrowser@@IEAAJPEAUHWND__@@PEAUtagRECT@@@Z @ 0x1800A103C (-SetDesktopWorkAreas@CDesktopBrowser@@IEAAJPEAUHWND__@@PEAUtagRECT@@@Z.c)
 *     ?OnDPIChanged@CListViewHost@@AEAAXXZ @ 0x18040B2F0 (-OnDPIChanged@CListViewHost@@AEAAXXZ.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_DesktopIconLayoutRefactor@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x1800C9D30 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_DesktopIconLayoutRefactor@@@.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?ReportUsageToService@details@wil@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x1801191E8 (-ReportUsageToService@details@wil@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_.c)
 */

__int64 __fastcall wil::Feature<__WilFeatureTraits_Feature_DesktopIconLayoutRefactor>::ReportUsageToService(
        __int64 a1,
        unsigned __int8 a2,
        __int64 a3)
{
  __int64 v6; // [rsp+30h] [rbp-28h]
  int v7; // [rsp+38h] [rbp-20h] BYREF
  __int16 v8; // [rsp+3Ch] [rbp-1Ch]

  if ( (`wil::Feature<__WilFeatureTraits_Feature_DesktopIconLayoutRefactor>::GetFeaturePropertyCache'::`2'::data & 0x30) == 0 )
    wil::Feature<__WilFeatureTraits_Feature_DesktopIconLayoutRefactor>::GetCachedFeatureEnabledState();
  LODWORD(v6) = 9;
  v7 = 9;
  BYTE4(v6) = 3;
  v8 = WORD2(v6);
  return wil::details::ReportUsageToService(
           &`wil::Feature<__WilFeatureTraits_Feature_DesktopIconLayoutRefactor>::GetFeaturePropertyCache'::`2'::data,
           3261926LL,
           &v7,
           1LL,
           a2,
           a3,
           v6);
}
