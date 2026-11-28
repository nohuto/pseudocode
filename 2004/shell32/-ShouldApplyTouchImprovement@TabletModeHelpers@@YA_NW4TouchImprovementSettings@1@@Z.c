/*
 * XREFs of ?ShouldApplyTouchImprovement@TabletModeHelpers@@YA_NW4TouchImprovementSettings@1@@Z @ 0x1800CBE94
 * Callers:
 *     ?SHIsFileExplorerInTabletMode@@YA_NXZ @ 0x1800CBE6C (-SHIsFileExplorerInTabletMode@@YA_NXZ.c)
 * Callees:
 *     SHRegGetUSDWORDW @ 0x1800803B8 (SHRegGetUSDWORDW.c)
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x18008A10C (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     ?GetMonitorConfig@TabletModeHelpers@@YAJPEAHPEA_N@Z @ 0x18012B1EC (-GetMonitorConfig@TabletModeHelpers@@YAJPEAHPEA_N@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopTouchImprovementForTabletPosture@@@details@wil@@QEAA_NXZ @ 0x18051E17C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopTouchImprovementForTabletP.c)
 */

bool __fastcall TabletModeHelpers::ShouldApplyTouchImprovement(int a1)
{
  char v1; // bl
  bool *v2; // r8
  int v4; // [rsp+40h] [rbp+8h] BYREF
  int v5; // [rsp+48h] [rbp+10h] BYREF

  v4 = a1;
  v1 = 0;
  if ( !GetSystemMetrics(8195)
    && !GetSystemMetrics(8196)
    && (int)TabletModeHelpers::GetMonitorConfig((TabletModeHelpers *)&v5, &v4, v2) >= 0
    && v5 == 1
    && (_BYTE)v4
    && (int)SHRegGetBOOLWithREGSAM(
              HKEY_CURRENT_USER,
              L"SOFTWARE\\Microsoft\\TabletTip\\ConvertibleSlateModeChanged",
              L"ConvertibleSlateModeChanged",
              0,
              &v4) >= 0
    && v4
    && (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopTouchImprovementForTabletPosture>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_DesktopTouchImprovementForTabletPosture>::GetImpl'::`2'::impl) )
  {
    return (unsigned int)SHRegGetUSDWORDW(
                           L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
                           L"FileExplorerInTouchImprovement",
                           1u) == 1;
  }
  return v1;
}
