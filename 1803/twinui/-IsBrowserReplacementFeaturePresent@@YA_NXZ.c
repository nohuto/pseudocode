/*
 * XREFs of ?IsBrowserReplacementFeaturePresent@@YA_NXZ @ 0x180061A2C
 * Callers:
 *     ?IsApplicationEligibleForPreLaunch@CApplicationPreLaunch@@AEAAJPEBGPEA_N@Z @ 0x180033D20 (-IsApplicationEligibleForPreLaunch@CApplicationPreLaunch@@AEAAJPEBGPEA_N@Z.c)
 * Callees:
 *     ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_BrowserReplacement@@@wil@@SA_NW4ReportingKind@2@@Z @ 0x180060E34 (-__private_IsEnabled@-$Feature@U__WilFeatureTraits_Feature_BrowserReplacement@@@wil@@SA_NW4Repor.c)
 *     ?GetInstalledBrowserChannelInfo@@YA_NW4ChannelId@BrowserChannels@@W4InstallationLevel@2@PEAUInfo@2@@Z @ 0x180061974 (-GetInstalledBrowserChannelInfo@@YA_NW4ChannelId@BrowserChannels@@W4InstallationLevel@2@PEAUInfo.c)
 *     ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_Servicing_BrowserReplacement_SpartanDeprecation_31844672@@@wil@@SA_NXZ @ 0x180061BD8 (-__private_IsEnabled@-$Feature@U__WilFeatureTraits_Feature_Servicing_BrowserReplacement_SpartanD.c)
 */

char IsBrowserReplacementFeaturePresent(void)
{
  __int64 v0; // rcx
  char v1; // di
  bool v2; // bl
  HKEY hkey; // [rsp+50h] [rbp+8h] BYREF

  v1 = 1;
  if ( !(unsigned __int8)wil::Feature<__WilFeatureTraits_Feature_Servicing_BrowserReplacement_SpartanDeprecation_31844672>::__private_IsEnabled() )
  {
    if ( RegOpenKeyExW(
           HKEY_LOCAL_MACHINE,
           L"SOFTWARE\\Microsoft\\EdgeUpdate\\ClientState\\{56EB18F8-B008-4CBD-B6D2-8C97FE7E9062}",
           0,
           0x20219u,
           &hkey) )
    {
      return 0;
    }
    v2 = RegGetValueW(hkey, 0LL, L"BrowserReplacement", 0xFFFFu, 0LL, 0LL, 0LL) == 0;
    RegCloseKey(hkey);
    if ( !v2 )
      return 0;
  }
  if ( !wil::Feature<__WilFeatureTraits_Feature_BrowserReplacement>::__private_IsEnabled(v0)
    || !GetInstalledBrowserChannelInfo() )
  {
    return 0;
  }
  return v1;
}
