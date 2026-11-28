/*
 * XREFs of ?GetContrastForParams@ImmersiveIcons@@YA?AW4RESOURCE_CONTRAST@@AEBULoadIconParams@1@@Z @ 0x180418D30
 * Callers:
 *     ?GetIconData@ImmersiveIcons@@YAJPEBGAEBULoadIconParams@1@PEAUIconData2@1@@Z @ 0x180418F9C (-GetIconData@ImmersiveIcons@@YAJPEBGAEBULoadIconParams@1@PEAUIconData2@1@@Z.c)
 *     ?InitResourceContextForAllThemes@ImmersiveIcons@@YAJAEBULoadIconParams@1@PEAUIResourceContext@@@Z @ 0x18041A0EC (-InitResourceContextForAllThemes@ImmersiveIcons@@YAJAEBULoadIconParams@1@PEAUIResourceContext@@@.c)
 *     ?InitResourceContextForLightTheme@ImmersiveIcons@@YAJAEBULoadIconParams@1@PEAUIResourceContext@@@Z @ 0x18041A278 (-InitResourceContextForLightTheme@ImmersiveIcons@@YAJAEBULoadIconParams@1@PEAUIResourceContext@@.c)
 * Callees:
 *     ?GetMrtContrast@ImmersiveIcons@@YA?AW4RESOURCE_CONTRAST@@XZ @ 0x180419F2C (-GetMrtContrast@ImmersiveIcons@@YA-AW4RESOURCE_CONTRAST@@XZ.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_SystemLightTheme@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18041AD38 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_SystemLightTheme@@@wil@@CAX_NW4Repor.c)
 */

RESOURCE_CONTRAST __fastcall ImmersiveIcons::GetContrastForParams(
        const ImmersiveIcons::LoadIconParams *inputData,
        wil::ReportingKind a2,
        unsigned __int64 a3)
{
  RESOURCE_CONTRAST result; // eax

  wil::Feature<__WilFeatureTraits_Feature_SystemLightTheme>::ReportUsageToService((bool)inputData, a2, a3);
  result = STANDARD;
  if ( inputData->desiredContrast == Unknown )
    return ImmersiveIcons::GetMrtContrast();
  if ( inputData->desiredContrast == F3_1Pt44_512 )
  {
    if ( inputData->desiredTheme == F3_1Pt44_512 )
    {
      return 2;
    }
    else
    {
      result = WHITE_BACKGROUND;
      if ( inputData->desiredTheme != F5_1Pt2_512 )
        return 1;
    }
  }
  return result;
}
