/*
 * XREFs of ?IsBrowserReplacementFeaturePresent@@YA_NXZ @ 0x1800C2244
 * Callers:
 *     ?IsApplicationEligibleForPreLaunch@CApplicationPreLaunch@@AEAAJPEBGPEA_N@Z @ 0x18003EF4C (-IsApplicationEligibleForPreLaunch@CApplicationPreLaunch@@AEAAJPEBGPEA_N@Z.c)
 * Callees:
 *     ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_BrowserReplacement@@@wil@@SA_NW4ReportingKind@2@@Z @ 0x1800C1594 (-__private_IsEnabled@-$Feature@U__WilFeatureTraits_Feature_BrowserReplacement@@@wil@@SA_NW4Repor.c)
 *     ?GetInstalledBrowserChannelInfo@@YA_NW4ChannelId@BrowserChannels@@W4InstallationLevel@2@PEAUInfo@2@@Z @ 0x1800C216C (-GetInstalledBrowserChannelInfo@@YA_NW4ChannelId@BrowserChannels@@W4InstallationLevel@2@PEAUInfo.c)
 */

char __fastcall IsBrowserReplacementFeaturePresent(__int64 a1)
{
  char v1; // bl

  v1 = 0;
  if ( wil::Feature<__WilFeatureTraits_Feature_BrowserReplacement>::__private_IsEnabled(a1) )
    return GetInstalledBrowserChannelInfo();
  return v1;
}
