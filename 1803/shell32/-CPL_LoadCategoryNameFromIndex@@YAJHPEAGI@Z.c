/*
 * XREFs of ?CPL_LoadCategoryNameFromIndex@@YAJHPEAGI@Z @ 0x1800B0F1C
 * Callers:
 *     ?GetDetailsEx@CControlPanelCategoryFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x1800BC6E0 (-GetDetailsEx@CControlPanelCategoryFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtag.c)
 *     ?GetDisplayNameOf@CControlPanelCategoryFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x1800BCBA0 (-GetDisplayNameOf@CControlPanelCategoryFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z.c)
 * Callees:
 *     ?IsPersonalizationFeatureAvailable@@YA_NXZ @ 0x1800AE44C (-IsPersonalizationFeatureAvailable@@YA_NXZ.c)
 *     ?IsOS_OS_ANYSERVER@@YAHXZ @ 0x1800B0C74 (-IsOS_OS_ANYSERVER@@YAHXZ.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_SettingForLanguagePackInstallation@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800B0D88 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_SettingForLanguagePackInstallation@@.c)
 */

int __fastcall CPL_LoadCategoryNameFromIndex(int a1, unsigned __int16 *a2, int a3)
{
  int result; // eax
  int v6; // r9d
  UINT v7; // ebx

  result = -2147467259;
  if ( a1 >= 0 )
  {
    v6 = 0;
    if ( a1 < 12 )
      v6 = a1;
    v7 = dword_18056D260[v6];
    switch ( v6 )
    {
      case 1:
        if ( IsPersonalizationFeatureAvailable() )
          v7 = 32018;
        break;
      case 2:
        if ( (unsigned int)IsOS_OS_ANYSERVER() )
          v7 = 32022;
        break;
      case 6:
        wil::Feature<__WilFeatureTraits_Feature_SettingForLanguagePackInstallation>::ReportUsageToService();
        v7 = 32026;
        break;
    }
    if ( LoadStringW(g_hinst, v7, a2, a3) )
    {
      return 0;
    }
    else
    {
      result = GetLastError();
      if ( result > 0 )
        return (unsigned __int16)result | 0x80070000;
    }
  }
  return result;
}
