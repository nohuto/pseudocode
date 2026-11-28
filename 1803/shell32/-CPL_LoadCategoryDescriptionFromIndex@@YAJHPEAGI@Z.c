/*
 * XREFs of ?CPL_LoadCategoryDescriptionFromIndex@@YAJHPEAGI@Z @ 0x1800B0CE8
 * Callers:
 *     ?GetDetailsEx@CControlPanelCategoryFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x1800BC6E0 (-GetDetailsEx@CControlPanelCategoryFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtag.c)
 * Callees:
 *     ?IsPersonalizationFeatureAvailable@@YA_NXZ @ 0x1800AE44C (-IsPersonalizationFeatureAvailable@@YA_NXZ.c)
 *     ?IsOS_OS_ANYSERVER@@YAHXZ @ 0x1800B0C74 (-IsOS_OS_ANYSERVER@@YAHXZ.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_SettingForLanguagePackInstallation@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800B0D88 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_SettingForLanguagePackInstallation@@.c)
 */

__int64 __fastcall CPL_LoadCategoryDescriptionFromIndex(int a1, unsigned __int16 *a2)
{
  unsigned int v3; // ebx
  UINT v4; // edi
  signed int LastError; // eax

  v3 = -2147467259;
  if ( (unsigned int)(a1 - 1) <= 0xA )
  {
    v3 = 0;
    v4 = dword_18056D230[a1];
    if ( a1 != 9 )
    {
      switch ( a1 )
      {
        case 1:
          if ( IsPersonalizationFeatureAvailable() )
            v4 = 32019;
          break;
        case 2:
          if ( (unsigned int)IsOS_OS_ANYSERVER() )
            v4 = 32023;
          break;
        case 6:
          wil::Feature<__WilFeatureTraits_Feature_SettingForLanguagePackInstallation>::ReportUsageToService();
          v4 = 32027;
          break;
      }
    }
    if ( !LoadStringW(g_hinst, v4, a2, 260) )
    {
      LastError = GetLastError();
      if ( LastError > 0 )
        return (unsigned __int16)LastError | 0x80070000;
      else
        return (unsigned int)LastError;
    }
  }
  return v3;
}
